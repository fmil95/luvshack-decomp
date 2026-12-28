#include "slus_009.97/movie.h"

#include "slus_009.97/loading.h"

s32 D_800E08C0;
s32 D_800E08C4; /* unused; the layout leaves room for it */
s32 D_800E08C8[260]; /* unused; the layout leaves room for it */
s32 D_800E0CD8;

s32 D_8007FA3C = -1;
s16 D_8007FA40[2][3] = { { 0, 1, 2 }, { 0, 2, 3 } };

EventHandler D_8007FA4C[2] =
{
    { 0xE03, 30000, (EventFunc)func_80018C1C },
    { 0, 0, NULL },
};

s32 D_8007FA64 = 0;

/* Same as func_800184E4 */
static inline void AddImage(ShapeSet *set, u16 id)
{
    ShapeSet *last;

    do
    {
        if (set->next != NULL && set->id == id)
        {
            return;
        }
        last = set;
        set = set->next;
    } while (set != NULL);
    set = last;
    set->next = func_80059CE0(sizeof(ShapeSet), "", 0);
    func_8005B888(set->next, 0, sizeof(ShapeSet));
    set = set->next;
    set->id = id;
}

/* From 1/1024 of the screen to pixels */
#define PIXELS(part, size) ((s32)((s32)(((s64)((part) * 4) * (size)) >> 16) * (1.0f / 65536.0f) + 0.5f))

void func_80017C44(Movie *movie, Draw draw)
{
    MovieState *state;
    Corner corners[4];
    u32 end;
    s32 x;
    s32 y;

    func_8005E75C();
    func_80066F68(0x53333);
    state = movie->state;
    if (state == NULL)
    {
        return;
    }
    if (state->moved == 1)
    {
        x = movie->x;
        y = movie->y;
    }
    else
    {
        x = 0;
        y = 0;
    }
    if (state->flags != 0)
    {
        Cue *cue;
        u32 i;
        u32 start;

        if (state->cues != NULL && D_8007FA3C != state->frame)
        {
            for (cue = state->cues; cue->type != 0; cue++)
            {
                if (cue->frame == state->frame && cue->type == 1)
                {
                    CueSound *sound;

                    for (sound = state->sounds; sound->id != 0xDEADBEEF; sound++)
                    {
                        if (cue->id == sound->id)
                        {
                            func_8001B838(sound->sound, 0);
                            break;
                        }
                    }
                }
            }
        }
        if (state->frame == 0)
        {
            start = 0;
        }
        else
        {
            start = (u16)state->ends[state->frame - 1];
        }
        end = (u16)state->ends[state->frame];
        for (i = start; i < end; i++)
        {
            Shape *shape = &state->frames[i];
            s32 image;
            f32 left;
            f32 top;

            if (state->mouths != NULL)
            {
                if (shape->image == state->firstMouth)
                {
                    image = state->mouths[(s32)state->mouthTime].first;
                }
                else if (shape->image == state->secondMouth)
                {
                    image = state->mouths[(s32)state->mouthTime].second;
                }
                else
                {
                    image = shape->image;
                }
            }
            else
            {
                image = shape->image;
            }
            left = PIXELS(shape->points[0][0], D_800E0CD8) + x;
            top = PIXELS(shape->points[0][1], D_800E08C0) + y;
            func_80068550(&corners[0], left, top, 0.0f, 0.0f, 0.0f, -1);
            left = PIXELS(shape->points[1][0], D_800E0CD8) + x;
            top = PIXELS(shape->points[1][1], D_800E08C0) + y;
            func_80068550(&corners[1], left, top, 0.0f, 1.0f, 0.0f, -1);
            left = PIXELS(shape->points[2][0], D_800E0CD8) + x;
            top = PIXELS(shape->points[2][1], D_800E08C0) + y;
            func_80068550(&corners[2], left, top, 0.0f, 1.0f, 1.0f, -1);
            left = PIXELS(shape->points[3][0], D_800E0CD8) + x;
            top = PIXELS(shape->points[3][1], D_800E08C0) + y;
            func_80068550(&corners[3], left, top, 0.0f, 0.0f, 1.0f, -1);
            func_800684E8((void *)func_80074154(image, 2));
            func_80067430(corners, 4, D_8007FA40, 2);
        }
    }
    D_8007FA3C = state->frame;
    if (!func_800462F0())
    {
        if (state->flags & 2)
        {
            f64 now = func_8005C180();

            state->time = (now - state->start) * state->frameTime;
            state->frame = state->time;
            if (state->frame > state->frameCount)
            {
                if (!state->once)
                {
                    state->time = 0.0;
                    state->frame = 0;
                    state->start = now;
                    state->flags |= 4;
                }
                else
                {
                    state->frame = state->frameCount;
                    state->start = now;
                    state->flags = (state->flags & ~2) | 1;
                    state->time = state->frameCount;
                }
            }
        }
        if (state->mouths != NULL)
        {
            f64 now = func_8005C180();

            state->mouthTime += (now - state->mouthStart) * state->frameTime;
            if ((u32)state->mouthTime >= state->mouthCount)
            {
                if (state->mouthRepeats)
                {
                    state->mouthTime = 0.0;
                }
                else
                {
                    state->mouths = NULL;
                    state->mouthTime = 0.0;
                }
            }
            state->mouthStart = now;
        }
    }
    func_8005E76C();
}

void func_80018474(ShapeSet *set)
{
    func_8005B888(set, 0, sizeof(ShapeSet));
    set->id = -1;
    func_8005E7DC(&D_800E0CD8, &D_800E08C0);
    D_800E0CD8 <<= 16;
    D_800E08C0 <<= 16;
}

void func_800184E4(ShapeSet *set, u16 id)
{
    ShapeSet *last;

    do
    {
        if (set->next != NULL && set->id == id)
        {
            return;
        }
        last = set;
        set = set->next;
    } while (set != NULL);
    set = last;
    set->next = func_80059CE0(sizeof(ShapeSet), "", 0);
    func_8005B888(set->next, 0, sizeof(ShapeSet));
    set = set->next;
    set->id = id;
}

s32 func_80018570(ShapeSet *set, u16 id)
{
    do
    {
        if (set->id == id)
        {
            return set->image;
        }
        set = set->next;
    } while (set != NULL);
    return 0;
}

void func_800185A8(ShapeSet *set)
{
    ShapeSet *next;

    for (set = set->next; set != NULL; set = next)
    {
        next = set->next;
        func_80059B40(set);
    }
}

void func_800185EC(ShapeSet *set, u16 count, s32 *ids)
{
    u16 n = count;
    u32 i;

    for (i = 0; i < n; i++)
    {
        AddImage(set, ids[i]);
    }
}

Movie *func_800186D0(Node *parent, s32 id, ShapeSet *shapes)
{
    Movie *movie = (Movie *)func_80071748(parent, id);

    movie->layer = 0xBEEF;
    movie->state = func_80059CE0(sizeof(MovieState), "", 0);
    func_8005B888(movie->state, 0, sizeof(MovieState));
    movie->state->shapes = shapes;
    return movie;
}

s32 func_80018740(Movie *movie)
{
    return movie->state->flags;
}

s32 func_80018754(Movie *movie)
{
    MovieState *state = movie->state;
    s32 ended = state->flags & 4;

    state->flags &= ~4;
    return ended != 0;
}

static inline void Play(Movie *movie, Shape *frames, f32 speed, s16 *ends, u16 frameCount, u16 once, s32 moved)
{
    MovieState *state = movie->state;

    state->once = once;
    state->time = 0.0;
    state->frames = frames;
    state->ends = ends;
    state->frame = 0;
    state->frameCount = frameCount;
    state->flags = 2;
    state->frameTime = 1.0f / speed;
    state->moved = moved;
    state->start = func_8005C180();
    state->cues = NULL;
}

void func_80018778(Movie *movie, Shape *frames, f32 speed, s16 *ends, u16 frameCount, s32 once, s32 moved)
{
    Play(movie, frames, speed, ends, frameCount, once, moved);
}

s16 *func_800187FC(Movie *movie)
{
    return movie->state->ends;
}

void func_80018810(Movie *movie, Cue *cues)
{
    MovieState *state = movie->state;
    s32 count = 0;
    Cue *cue;

    if (state == NULL)
    {
        return;
    }
    state->cues = cues;
    for (cue = cues; cue->type != 0; cue++)
    {
        if (cue->type == 1)
        {
            count++;
        }
    }
    state->sounds = func_80059CE0((count + 1) * sizeof(CueSound), "", 0);
    count = 0;
    for (cue = state->cues; cue->type != 0; cue++)
    {
        if (cue->type == 1)
        {
            state->sounds[count].sound = func_8001B7D4((s16)cue->id);
            state->sounds[count].id = cue->id;
            count++;
        }
    }
    state->sounds[count].id = 0xDEADBEEF;
    state->sounds[count].sound = 0;
}

u16 func_80018930(Movie *movie)
{
    MovieState *state = movie->state;

    if (state == NULL)
    {
        return 0;
    }
    return state->frame;
}

void func_80018954(Movie *movie, Mouth *mouths, s32 first, s32 second, s32 repeats)
{
    MovieState *state = movie->state;
    s32 *word;
    u32 count = 0;

    state->mouthTime = 0.0;
    state->firstMouth = first;
    state->secondMouth = second;
    state->mouths = mouths;
    state->mouthRepeats = repeats;
    state->mouthStart = func_8005C180();
    for (word = (s32 *)mouths; *word != 0; count++)
    {
        if (*word != -1)
        {
            AddImage(state->shapes, *word);
        }
        word++;
    }
    count >>= 1;
    state->mouthCount = count;
}

void func_80018A80(ShapeSet *set, Mouth *mouths)
{
    s32 *word = (s32 *)mouths;

    while (*word != 0)
    {
        if (*word != -1)
        {
            AddImage(set, *word);
        }
        word++;
    }
}

void func_80018B64(Movie *movie)
{
    MovieState *state = movie->state;

    state->mouthTime = 0.0;
    state->mouths = NULL;
}

s32 func_80018B80(Node *node, s32 type, s32 arg2, s32 arg3, s32 arg4)
{
    s32 i;

    for (i = 0; D_8007FA4C[i].func != NULL; i++)
    {
        if (D_8007FA4C[i].type == type && (D_8007FA4C[i].id == node->id || D_8007FA4C[i].id == ANY_ID))
        {
            return D_8007FA4C[i].func((Event *)node, type, arg2, arg3, arg4);
        }
    }
    return 0;
}

s32 func_80018C1C(Movie *movie, s32 type, s32 arg2, s32 arg3, s32 arg4)
{
    if (movie->state->sounds != NULL)
    {
        func_80059B40(movie->state->sounds);
    }
    func_80059B40(movie->state);
    return 0;
}

/* Gets the pictures of the loading ready, the first time */
s32 func_80018C6C(s32 unused, s32 unused2, s32 unused3, s32 unused4)
{
    if (!D_8007FA64)
    {
        D_8007FA64 = 1;
        func_80015124();
        func_80013D0C();
    }
    return 0;
}
