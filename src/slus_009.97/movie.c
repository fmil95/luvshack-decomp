#include "slus_009.97/movie.h"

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
    set->next = func_80059CE0(sizeof(ShapeSet), D_80078E08, 0);
    func_8005B888(set->next, 0, sizeof(ShapeSet));
    set = set->next;
    set->id = id;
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
    set->next = func_80059CE0(sizeof(ShapeSet), D_80078E08, 0);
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

void func_800185EC(ShapeSet *set, s32 count, s32 *ids)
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
    movie->state = func_80059CE0(sizeof(MovieState), D_80078E08, 0);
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

static inline void Play(Movie *movie, Shape *frames, f32 speed, s16 *unk8, u16 frameCount, u16 unk60, s32 unk44)
{
    MovieState *state = movie->state;

    state->unk60 = unk60;
    state->time = 0.0;
    state->frames = frames;
    state->unk8 = unk8;
    state->frame = 0;
    state->frameCount = frameCount;
    state->flags = 2;
    state->frameTime = 1.0f / speed;
    state->unk44 = unk44;
    state->start = func_8005C180();
    state->cues = NULL;
}

void func_80018778(Movie *movie, Shape *frames, f32 speed, s16 *unk8, s32 frameCount, s32 unk60, s32 unk44)
{
    Play(movie, frames, speed, unk8, frameCount, unk60, unk44);
}

s16 *func_800187FC(Movie *movie)
{
    return movie->state->unk8;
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
    state->sounds = func_80059CE0((count + 1) * sizeof(CueSound), D_80078E08, 0);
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

void func_80018954(Movie *movie, Mouth *mouths, s32 x, s32 y, s32 unk28)
{
    MovieState *state = movie->state;
    s32 *word;
    u32 count = 0;

    state->mouthTime = 0.0;
    state->mouthX = x;
    state->mouthY = y;
    state->mouths = mouths;
    state->unk28 = unk28;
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
