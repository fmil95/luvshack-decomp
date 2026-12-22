"""asm-differ settings. Run: .venv/bin/python tools/asm-differ/diff.py [--overlay score] FUNC"""


def add_custom_arguments(parser):
    parser.add_argument("--overlay", help="overlay name, lower case; default is the main executable")


def apply(config, args):
    name = getattr(args, "overlay", None)
    if name:
        config["baseimg"] = f"orig/OVERLAY/{name.upper()}.OVL"
        config["myimg"] = f"build/{name.lower()}.ovl"
        config["mapfile"] = f"build/{name.lower()}.map"
    else:
        config["baseimg"] = "orig/SLUS_009.97"
        config["myimg"] = "build/slus_009.97"
        config["mapfile"] = "build/slus_009.97.map"
    config["arch"] = "mipsel"
    config["source_directories"] = ["src", "include"]
    config["objdump_executable"] = "mipsel-linux-gnu-objdump"
    config["make_command"] = ["ninja"]
