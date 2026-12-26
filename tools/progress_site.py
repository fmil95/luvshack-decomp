#!/usr/bin/env python3
"""Build the progress page from config/progress.json. Standard library only.

Usage: tools/progress_site.py site OUTDIR [--repo OWNER/NAME]
       tools/progress_site.py summary

The history chart comes from the Git history of config/progress.json, so a full clone is
needed. GitHub Actions publishes the result; it never sees the game's files.
"""
import argparse
import json
import subprocess
from html import escape
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
REPORT = "config/progress.json"
TITLE = "Chef's Luv Shack Decompilation Progress"
KEYS = ("matched_functions", "total_functions", "matched_code", "total_code")


def git(*args):
    return subprocess.run(["git", *args], cwd=ROOT, check=True, capture_output=True, text=True).stdout.strip()


def add_percent(m):
    return {**m, "code": 100 * m["matched_code"] / m["total_code"],
            "functions": 100 * m["matched_functions"] / m["total_functions"]}


def summarize(report):
    return add_percent({k: sum(m[k] for m in report.values()) for k in KEYS})


def load():
    report = json.loads((ROOT / REPORT).read_text())
    rows = [{"id": "all", "file": "All", "purpose": "Whole game", **summarize(report)}]
    for t in json.loads((ROOT / "config/targets.json").read_text()):
        rows.append({**t, **add_percent(report[t["id"]])})
    rows[1]["id"] = "main"
    return rows


def history():
    points = []
    for line in git("log", "--reverse", "--format=%H %cI", "--", REPORT).splitlines():
        commit, date = line.split()
        m = summarize(json.loads(git("show", f"{commit}:{REPORT}")))
        points.append({"date": date, "commit": commit, "code_percent": round(m["code"], 4),
                       "functions_percent": round(m["functions"], 4)})
    return points


def color(p):
    for limit, c in ((100, "#4c1"), (75, "#97ca00"), (50, "#dfb317"), (25, "#fe7d37")):
        if p >= limit:
            return c
    return "#e05d44"


def badge(label, percent):
    def width(s):  # rough Verdana 11px metrics
        return int(sum(7 if ch.isupper() or ch == "%" else 6 if ch.isdigit() else 5.5 for ch in s)) + 10

    value = f"{percent:.2f}%"
    a, b = width(label), width(value)
    return f"""<svg xmlns="http://www.w3.org/2000/svg" width="{a + b}" height="20" role="img" aria-label="{label}: {value}">
<title>{label}: {value}</title>
<linearGradient id="s" x2="0" y2="100%"><stop offset="0" stop-color="#bbb" stop-opacity=".1"/><stop offset="1" stop-opacity=".1"/></linearGradient>
<clipPath id="r"><rect width="{a + b}" height="20" rx="3" fill="#fff"/></clipPath>
<g clip-path="url(#r)"><rect width="{a}" height="20" fill="#555"/><rect x="{a}" width="{b}" height="20" fill="{color(percent)}"/><rect width="{a + b}" height="20" fill="url(#s)"/></g>
<g fill="#fff" text-anchor="middle" font-family="Verdana,Geneva,DejaVu Sans,sans-serif" font-size="11">
<text x="{a / 2}" y="15" fill="#010101" fill-opacity=".3">{label}</text><text x="{a / 2}" y="14">{label}</text>
<text x="{a + b / 2}" y="15" fill="#010101" fill-opacity=".3">{value}</text><text x="{a + b / 2}" y="14">{value}</text>
</g></svg>
"""


def chart(points):
    """Matched code over time. The scale grows with progress so early work is visible."""
    w, h, left, right, top, bottom = 760, 220, 44, 12, 12, 26
    values = [p["code_percent"] for p in points]
    peak = next(n for n in (1, 2, 5, 10, 20, 50, 100) if n >= max(values) or n == 100)
    n = len(points)
    xs = [left + (w - left - right) * (i / (n - 1) if n > 1 else 0.5) for i in range(n)]
    ys = [top + (h - top - bottom) * (1 - v / peak) for v in values]
    grid = ""
    for i in range(5):
        y = top + (h - top - bottom) * (1 - i / 4)
        grid += (f'<line x1="{left}" x2="{w - right}" y1="{y:.1f}" y2="{y:.1f}" stroke="#8b949e" stroke-opacity=".3"/>'
                 f'<text x="{left - 6}" y="{y + 4:.1f}" text-anchor="end">{peak * i / 4:g}%</text>')
    line = " ".join(f"{x:.1f},{y:.1f}" for x, y in zip(xs, ys))
    dates = f'<text x="{xs[-1]:.1f}" y="{h - 6}" text-anchor="{"end" if n > 1 else "middle"}">{points[-1]["date"][:10]}</text>'
    if n > 1:
        dates += f'<text x="{left}" y="{h - 6}">{points[0]["date"][:10]}</text>'
    return f"""<svg xmlns="http://www.w3.org/2000/svg" viewBox="0 0 {w} {h}" width="100%" role="img" aria-label="Matched code over time, now {values[-1]:.2f}%">
<g font-family="system-ui,sans-serif" font-size="11" fill="#8b949e">{grid}{dates}</g>
<polyline points="{line}" fill="none" stroke="#2f81f7" stroke-width="2"/>
<circle cx="{xs[-1]:.1f}" cy="{ys[-1]:.1f}" r="4" fill="#2f81f7"/>
<text x="{xs[-1]:.1f}" y="{ys[-1] - 9 if ys[-1] > 30 else ys[-1] + 18:.1f}" text-anchor="{"end" if n > 1 else "middle"}" font-family="system-ui,sans-serif" font-size="12" font-weight="600" fill="#2f81f7">{values[-1]:.2f}%</text>
</svg>
"""


STYLE = """
:root{--bg:#fff;--fg:#1b1f23;--muted:#57606a;--grid:#e1e4e8;--accent:#2f81f7}
@media (prefers-color-scheme: dark){:root{--bg:#0d1117;--fg:#e6edf3;--muted:#8b949e;--grid:#30363d;--accent:#58a6ff}}
body{background:var(--bg);color:var(--fg);font:15px/1.5 system-ui,sans-serif;max-width:960px;margin:0 auto;padding:16px}
a{color:var(--accent)} table{border-collapse:collapse;width:100%}
td,th{padding:6px 8px;border-bottom:1px solid var(--grid);text-align:left;vertical-align:middle;white-space:nowrap}
tbody tr:first-child{font-weight:600}
.bar{display:inline-block;width:120px;height:8px;background:var(--grid);border-radius:4px;margin-right:8px;vertical-align:middle}
.bar span{display:block;height:100%;background:var(--accent);border-radius:4px}
.muted{color:var(--muted)} .wrap{overflow-x:auto}
"""


def write_site(out, repo):
    rows, points = load(), history()
    (out / "badges").mkdir(parents=True, exist_ok=True)
    body = ""
    for r in rows:
        for kind in ("code", "functions"):
            (out / "badges" / f"{r['id']}_{kind}.svg").write_text(badge(kind.capitalize(), r[kind]))
        body += (f"<tr><td>{escape(r['file'])}</td><td>{escape(r['purpose'])}</td>"
                 f"<td><div class=bar><span style=\"width:{r['code']:.2f}%\"></span></div>{r['code']:.2f}%</td>"
                 f"<td>{r['matched_functions']:,} / {r['total_functions']:,} ({r['functions']:.2f}%)</td>"
                 f"<td>{r['matched_code']:,} / {r['total_code']:,}</td></tr>\n")
    (out / "chart.svg").write_text(chart(points))
    (out / "progress.json").write_text(json.dumps(rows, indent=1) + "\n")
    (out / "history.json").write_text(json.dumps(points, indent=1) + "\n")
    last = points[-1]
    commit = escape(last["commit"][:8])
    if repo:
        commit = f'<a href="https://github.com/{escape(repo)}/commit/{last["commit"]}">{commit}</a>'
    home = f'<a href="https://github.com/{escape(repo)}">GitHub</a> &middot; ' if repo else ""
    (out / "index.html").write_text(f"""<!doctype html>
<html lang="en"><head><meta charset="utf-8"><meta name="viewport" content="width=device-width, initial-scale=1">
<title>{escape(TITLE)}</title><style>{STYLE}</style></head><body>
<h1>{escape(TITLE)}</h1>
<p>Tracking: <b>PlayStation, USA (SLUS-00997)</b></p>
<p class=muted>{home}Last progress {last["date"][:10]} in commit {commit} &middot; <a href="progress.json">progress.json</a> &middot; <a href="history.json">history.json</a></p>
<h2>Matched code</h2>
{chart(points)}
<h2>By binary</h2>
<div class=wrap><table><thead><tr><th>Name</th><th>Purpose</th><th>Code</th><th>Functions</th><th>Bytes</th></tr></thead>
<tbody>{body}</tbody></table></div>
<p class=muted>Counts game code that is written in C and compiles to the original bytes. Sony library code is not included.</p>
</body></html>
""")


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    sub = ap.add_subparsers(dest="cmd", required=True)
    s = sub.add_parser("site")
    s.add_argument("outdir", type=Path)
    s.add_argument("--repo", default="")
    sub.add_parser("summary")
    args = ap.parse_args()
    if args.cmd == "site":
        write_site(args.outdir, args.repo)
        return
    print("| Name | Code | Functions |\n| --- | ---: | ---: |")
    for r in load():
        print(f"| {r['file']} | {r['code']:.2f}% | {r['matched_functions']}/{r['total_functions']} |")


if __name__ == "__main__":
    main()
