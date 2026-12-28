#include "slus_009.97/world.h"

View D_800E08B0;

/* Put a body with the spare ones */
#define RELEASE(world, body) \
    do \
    { \
        func_800147B8(body); \
        func_800156AC(world, &(world)->spare, body); \
    } while (0)

void func_8001532C(World *world)
{
    s16 i;

    world->spare = NULL;
    world->used = NULL;
    for (i = 0; i < 100; i++)
    {
        func_800143BC(&world->bodies[i], NULL);
    }
    for (i = 0; i < 100; i++)
    {
        func_800156AC(world, &world->spare, &world->bodies[i]);
    }
    for (i = 0; i < 100; i++)
    {
        world->sorted[i] = NULL;
    }
    world->sortedCount = 0;
}

void func_80015404(World *world, f32 ticks)
{
    Body *body;
    Body *previous;
    Body *next;

    for (body = world->used; body != NULL; body = next)
    {
        previous = body->previous;
        next = body->next;
        if (func_8001498C(body))
        {
            SetNext(previous, next);
            SetPrevious(next, previous);
            RELEASE(world, body);
            if (body == world->used)
            {
                world->used = next;
            }
        }
    }
    world->sortedCount = 0;
    for (body = world->used; body != NULL; body = body->next)
    {
        world->sorted[world->sortedCount++] = body;
    }
    if (world->sortedCount != 0)
    {
        func_80015840(world->sorted, world->sortedCount, sizeof(Body *), func_8001580C, func_800157EC);
    }
    for (body = world->used; body != NULL; body = body->next)
    {
        func_8001457C(body, ticks);
    }
}

Body *func_80015554(World *world, Actor *actor)
{
    Body *body = world->spare;

    if (body != NULL)
    {
        world->spare = body->next;
        SetPrevious(world->spare, NULL);
        func_800143BC(body, actor);
        func_800156AC(world, &world->used, body);
    }
    return body;
}

Body *func_800155BC(World *world, Actor *actor, s32 directions)
{
    Body *body;

    if (!func_800134B0(actor))
    {
        return NULL;
    }
    for (body = world->used; body != NULL; body = body->next)
    {
        s32 skip = 0;

        if (body->actor == actor)
        {
            continue;
        }
        if (directions & 1)
        {
            skip = func_80014C34(body) >= 0.0f;
        }
        if (directions & 2)
        {
            if (func_80014C34(body) <= 0.0f)
            {
                skip = 1;
            }
        }
        if (skip)
        {
            continue;
        }
        if (func_80011C5C(actor, body->actor, 0))
        {
            return body;
        }
    }
    return NULL;
}

void func_800156AC(World *world, Body **list, Body *body)
{
    Body *head = *list;

    if (head != NULL)
    {
        *list = body;
        SetPrevious(body, NULL);
        SetNext(body, head);
        SetPrevious(head, body);
    }
    else
    {
        *list = body;
        SetPrevious(body, NULL);
        SetNext(body, NULL);
    }
}

Body *func_800156EC(World *world, Actor *actor)
{
    Body *body;

    for (body = world->used; body != NULL; body = body->next)
    {
        if (body->actor == actor)
        {
            return body;
        }
    }
    return NULL;
}

void func_8001572C(World *world)
{
    Body *body;

    for (body = world->used; body != NULL; body = body->next)
    {
        func_80014960(body, 1);
    }
}

void func_80015770(World *world, Body *body)
{
    Body *previous = body->previous;
    Body *next = body->next;

    SetNext(previous, next);
    SetPrevious(next, previous);
    RELEASE(world, body);
    if (body == world->used)
    {
        world->used = next;
    }
}

void func_800157EC(void **a, void **b)
{
    if (a != b)
    {
        void *swap = *a;

        *a = *b;
        *b = swap;
    }
}

s32 func_8001580C(Body **a, Body **b)
{
    Actor *first = (*a)->actor;
    Actor *second = (*b)->actor;

    return first->layer > second->layer ? -1 : 1;
}
