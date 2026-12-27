#include "chicklov/screen.h"

/* Angle from 0 to a full turn */
inline f32 func_800C47F4(f32 angle)
{
    if (angle >= 0.0f && angle <= 2 * PI)
    {
        return angle;
    }
    if (angle < 0.0f)
    {
        while (angle < 0.0f)
        {
            angle += 2 * PI;
        }
    }
    else
    {
        while (angle > 2 * PI)
        {
            angle -= 2 * PI;
        }
    }
    return angle;
}

inline void func_800C48B4(Anim *anim, f32 speed, Anim *next, s16 frameCount, s16 *frames)
{
    anim->frameCount = frameCount;
    anim->speed = speed;
    anim->next = next;
    anim->frames = frames;
}

/* Say something about the person who was shot by mistake */
inline void func_800C48CC(ChicklovScreen *screen, s16 index)
{
    switch (func_800C474C(screen, index))
    {
    case 3:
        func_8001B838(screen->wrongSounds[0], 0);
        screen->spoken = 1;
        break;
    case 4:
        func_8001B838(screen->wrongSounds[1], 0);
        screen->spoken = 1;
        break;
    case 5:
        func_8001B838(screen->wrongSounds[2], 0);
        screen->spoken = 1;
        break;
    }
}

static inline Player *GetPlayer(ChicklovScreen *screen)
{
    return &screen->players[0];
}

static inline f32 Sine(f32 angle)
{
    return D_80106FC0[(s32)(angle * 651.8986f) & 0xFFF] * (1.0f / 32000.0f);
}

static inline void PlaceCoat(ChicklovScreen *screen, f32 x, f32 y, s16 index)
{
    func_800C4638(&screen->faces[index], x, y, -2);
    func_800C4638(&screen->coats[index], x, y, 0);
}

/* Take an actor off the screen */
static inline void Hide(Actor *actor)
{
    Body *body = func_800156EC(func_800421C0(), actor);
    f32 depth;

    if (body != NULL)
    {
        depth = 800.0f;
        if (depth < 0.0f)
        {
            depth = 0.0f;
        }
        if (depth > 10000.0f)
        {
            depth = 10000.0f;
        }
        func_80013350(actor, 10000.0f - depth + -2.0f);
        func_80014850(body, 2.0f, 2.0f);
    }
}

/* Button pressed or released while aiming */
void func_800C04B4(ChicklovScreen *screen, u16 arg1, u32 button)
{
    Player *player = GetPlayer(screen);
    Body *body;

    if (player != NULL && player->id == screen->current)
    {
        switch (button)
        {
        case 4:
            screen->sight.speedLeft = func_80041FF0() * -0.01f;
            break;
        case 6:
            screen->sight.speedRight = func_80041FF0() * 0.01f;
            break;
        case 0:
            screen->sight.speedUp = func_80041FF0() * -0.01f;
            break;
        case 2:
            screen->sight.speedDown = func_80041FF0() * 0.01f;
            break;
        case 9:
            screen->shot = func_80013BB0(&screen->sight, screen->coats, 8);
            body = func_800156EC(func_800421C0(), screen->shot);
            if (screen->shot != NULL && body != NULL && !func_80014C28(body))
            {
                func_800134BC(&screen->sight, 0);
                func_800134A8(&screen->sight, 0);
                func_800C379C(screen, STATE_SHOT);
            }
            break;
        case 5:
            screen->sight.speedLeft = 0.0f;
            break;
        case 7:
            screen->sight.speedRight = 0.0f;
            break;
        case 1:
            screen->sight.speedUp = 0.0f;
            break;
        case 3:
            screen->sight.speedDown = 0.0f;
            break;
        }
    }
    screen->sight.position.x = MAX(MIN(screen->sight.position.x, 0.95f), 0.01f);
    screen->sight.position.y = MAX(MIN(screen->sight.position.y, 0.95f), 0.01f);
}

/* Update. Returns 1 when the game is over. */
s32 func_800C0700(ChicklovScreen *screen, f32 ticks)
{
    if (screen->waiting)
    {
        func_800134BC(&screen->chef, 1);
        func_800134A8(&screen->chef, 1);
        func_800C1114(screen);
        if (screen->waited == 5)
        {
            screen->waiting = 0;
        }
        else
        {
            screen->waited++;
        }
        return 0;
    }
    func_800C1114(screen);
    func_800C1BA0(screen);
    if (func_800462F0() == 1)
    {
        return 0;
    }
    if (screen->starting)
    {
        func_800C4390(screen);
        screen->starting = 0;
    }
    screen->time += ticks;
    screen->elapsed = ticks;
    func_800420E4(ticks);
    switch (screen->state)
    {
    case STATE_START:
        func_800C09F4(screen);
        break;
    case STATE_SPIN:
    case STATE_SPIN_WAIT:
    case STATE_SPIN_BACK:
        func_800C4030(screen);
        break;
    case STATE_SWAP:
        func_800C31E0(screen);
        break;
    case STATE_TURN:
        func_800C4480(screen);
        break;
    case STATE_AIM:
        func_800C0FE8(screen);
        break;
    case STATE_SHOT:
        func_800C124C(screen);
        break;
    case STATE_HIT:
        func_800C160C(screen);
        break;
    case STATE_MISS:
        func_800C17E4(screen);
        break;
    case STATE_RESULTS:
        func_800C1EA0(screen);
        break;
    case STATE_END:
        screen->done = func_80011858(&screen->timer, screen->elapsed);
        break;
    }
    if (screen->done)
    {
        func_80042008();
        func_8001BB20();
    }
    return screen->done;
}

static inline void ClearText(ChicklovScreen *screen)
{
    func_8005B3E0(screen->title->text, "");
    func_8005B3E0(screen->timeNode->text, "");
    func_8005B3E0(screen->message->text, "");
}

/* Get the coats ready to open */
void func_800C08DC(ChicklovScreen *screen)
{
    s16 i;
    f32 x;

    for (i = 0; i < screen->count; i++)
    {
        if (screen->coats[i].position.x >= 0.5f)
        {
            x = screen->coats[i].position.x + 1.0f;
        }
        else
        {
            x = screen->coats[i].position.x - 1.0f;
        }
        func_80010214(&screen->openX[i], x, screen->coats[i].position.x);
        func_80013220(&screen->coats[i], &screen->coatAnims[0], 1);
        func_800C45B4(screen, x, screen->coats[i].position.y, i);
    }
}

/* Start: people come in and hide in the coats */
void func_800C09F4(ChicklovScreen *screen)
{
    Actor *actor;
    s16 i;
    s32 inPlace;
    f32 x;
    f32 y;

    if (screen->timer.time == 0.0f && !screen->opened)
    {
        func_800C08DC(screen);
        for (i = 0; i < screen->count; i++)
        {
            y = screen->coats[i].position.y;
            func_80010214(&screen->openY[i], y - 0.01f, y);
        }
        screen->opened = 1;
    }
    if (func_80011858(&screen->timer, screen->elapsed))
    {
        func_80011848(&screen->riseTimer, 2000.0f);
        screen->rising = 1;
        func_80013220(&screen->freak, &screen->freakAnims[4], 1);
        for (i = 0; i < 8; i++)
        {
            func_800C4638(&screen->people[i], 2.0f, 2.0f, 2);
            if (i != screen->target)
            {
                func_800C45B4(screen, screen->coats[i].position.x, screen->coats[i].position.y, i);
            }
        }
    }
    if (screen->rising)
    {
        if (screen->riseTimer.time > screen->riseTimer.period * 0.5f)
        {
            func_800C4638(&screen->freak, screen->freak.position.x, screen->freak.position.y + screen->elapsed * 0.0001f, 2);
            func_80013350(&screen->freak, screen->coats[screen->target].layer + 2);
        }
        if (func_80011858(&screen->riseTimer, screen->elapsed))
        {
            func_80013364(&screen->sight, 2.0f, 2.0f);
            func_80013220(&screen->chef, &screen->chefAnims[0], 1);
            func_800C4638(&screen->freak, 2.0f, 2.0f, 2);
            func_800C45B4(screen, screen->coats[screen->target].position.x, screen->coats[screen->target].position.y, screen->target);
            ClearText(screen);
            func_800C379C(screen, STATE_SPIN);
        }
    }
    if (screen->timer.time > screen->timer.period * 0.5f)
    {
        for (i = 0; i < 8; i++)
        {
            if (screen->slots[i].taken)
            {
                actor = &screen->freak;
                if (i != screen->target)
                {
                    actor = &screen->people[i];
                }
                func_80010250(&screen->openY[i], screen->elapsed * 0.0002f);
                y = func_8001030C(&screen->openY[i]);
                inPlace = func_80010250(&screen->openX[i], screen->elapsed * 0.0005f);
                x = func_8001030C(&screen->openX[i]);
                func_800C4638(&screen->coats[i], x, screen->coats[i].position.y, 0);
                if (inPlace)
                {
                    y = screen->people[i].position.y + screen->elapsed * 0.0001f;
                    func_800C4638(&screen->people[i], screen->people[i].position.x, y, 2);
                    func_80013350(actor, screen->coats[i].layer + 2);
                }
                else
                {
                    func_800C4638(actor, screen->coats[i].position.x, y, 2);
                    func_80013350(actor, screen->coats[i].layer + 2);
                }
            }
        }
    }
}

/* Sound of the clock */
void func_800C0ED4(ChicklovScreen *screen)
{
    s16 seconds = (screen->clock.period - screen->clock.time) / 1000.0f;
    s32 sound;

    if (!screen->timeUp && screen->secondsLeft != seconds)
    {
        screen->secondsLeft = seconds;
        if (seconds > 5.0f)
        {
            sound = func_8001B838(screen->tickSound, 0);
            if (sound != -1)
            {
                func_8001B8C0(sound, 0.65f);
            }
        }
        else if (seconds > 0.0f)
        {
            func_8001B838(screen->lateSound, 0);
        }
        else if (!screen->buzzed)
        {
            screen->buzzed = 1;
            func_8001B838(screen->buzzer, 0);
            screen->timeUp = 1;
        }
    }
}

void func_800C0FE8(ChicklovScreen *screen)
{
    if (screen->clock.time == 0.0f)
    {
        if (screen->current < 4)
        {
            func_8005BD0C(screen->title->text, "Player #%d Shoot the Freak!", screen->current + 1);
        }
    }
    else if (screen->clock.time > 1500.0f)
    {
        func_8005BD0C(screen->title->text, "");
    }
    if (func_80011858(&screen->clock, screen->elapsed))
    {
        func_800C379C(screen, STATE_MISS);
    }
    func_8005BD0C(screen->message->text, " ");
    if (!screen->timeUp)
    {
        func_8005BD0C(screen->timeNode->text, "Time %d", (s16)((screen->clock.period - screen->clock.time) / 1000.0f));
    }
    func_800C0ED4(screen);
}

/* Animate everything */
void func_800C1114(ChicklovScreen *screen)
{
    s16 i;

    for (i = 0; i < 8; i++)
    {
        func_80012FD4(&screen->coats[i], 0, screen->elapsed);
        func_80012FD4(&screen->faces[i], 0, screen->elapsed);
        func_80012FD4(&screen->people[i], 0, screen->elapsed);
    }
    func_80012FD4(&screen->chef, 0, screen->elapsed);
    func_80012FD4(&screen->sight, 1, screen->elapsed);
    func_80012FD4(&screen->burst, 1, screen->elapsed);
    func_80012FD4(&screen->freak, 0, screen->elapsed);
    func_8001019C(screen->coatFrames, 10);
    func_8001019C(screen->chefFrames, 10);
    func_8001019C(screen->sightFrames, 1);
    func_8001019C(screen->burstFrames, 6);
    func_8001019C(screen->faceFrames, 10);
    func_8001019C(screen->freakFrames, 6);
    func_8001019C(screen->peopleFrames, 9);
}

/* Show who was in the coat that was shot */
void func_800C124C(ChicklovScreen *screen)
{
    Body *body;
    s16 i;
    s32 kind;

    if (screen->players[0].hit == 1)
    {
        func_800C4638(&screen->freak, screen->coats[screen->shotIndex].position.x, screen->coats[screen->shotIndex].position.y, 2);
    }
    if (screen->timer.time == 0.0f)
    {
        for (i = 0; i < 8; i++)
        {
            if (screen->shot == &screen->coats[i] && screen->slots[i].taken)
            {
                body = func_800156EC(func_800421C0(), screen->shot);
                if (body != NULL)
                {
                    func_80014C20(body, 1);
                }
                func_800C4638(&screen->faces[i], 2.0f, 2.0f, -2);
                func_80013220(&screen->coats[i], &screen->coatAnims[2], 1);
                screen->slots[i].taken = 0;
                func_80013220(&screen->burst, &screen->burstAnims[0], 0);
                func_80013364(&screen->burst, screen->coats[i].position.x, screen->coats[i].position.y);
                func_80013220(&screen->chef, &screen->chefAnims[2], 1);
                if (i == screen->target)
                {
                    func_80013220(&screen->freak, &screen->freakAnims[1], 1);
                    if (!screen->voiceWaiting)
                    {
                        func_80011848(&screen->voiceTimer, 400.0f);
                        screen->voiceWaiting = 1;
                    }
                    screen->shotIndex = i;
                    screen->players[0].hit = 1;
                }
                else
                {
                    kind = func_800C474C(screen, i);
                    if (!screen->voiceWaiting)
                    {
                        func_80011848(&screen->voiceTimer, 400.0f);
                        screen->voiceWaiting = 1;
                    }
                    screen->shotIndex = i;
                    func_80013364(&screen->sight, 2.0f, 2.0f);
                    func_80012FD4(&screen->people[i], 0, screen->elapsed);
                    func_800134BC(&screen->people[i], 1);
                    func_800134A8(&screen->people[i], 1);
                    func_80013220(&screen->people[i], &screen->peopleAnims[kind], 1);
                    func_800C4638(&screen->people[i], screen->coats[i].position.x, screen->coats[i].position.y, 2);
                    screen->players[0].wrong++;
                    func_8001019C(screen->peopleFrames, 9);
                }
            }
        }
    }
    if (screen->voiceWaiting && func_80011858(&screen->voiceTimer, screen->elapsed))
    {
        screen->voiceDone = 1;
        if (screen->players[0].hit)
        {
            func_8001B838(screen->hitSound, 0);
            screen->voiceWaiting = 0;
        }
        else
        {
            func_800C48CC(screen, screen->shotIndex);
            screen->voiceWaiting = 0;
        }
    }
    if (func_80011858(&screen->timer, screen->elapsed))
    {
        if (screen->players[0].hit == 1)
        {
            func_800C379C(screen, STATE_HIT);
        }
        else
        {
            func_800C379C(screen, STATE_MISS);
        }
    }
}

/* The freak was shot, and flies off to the side */
void func_800C160C(ChicklovScreen *screen)
{
    f32 x;
    f32 y;
    f32 speed;
    f32 from;
    f32 to;
    s32 gone;
    s16 target;

    if (screen->leaving)
    {
        x = func_800102BC(&screen->leaveX);
        y = screen->coats[screen->target].position.y;
        func_800C4638(&screen->coats[screen->target], x, y, 0);
        func_800C4638(&screen->freak, x, y, 2);
        speed = screen->elapsed * 0.00005f;
        gone = func_80010250(&screen->leaveX, speed + speed);
        if (!gone && (x > 1.25f || x < -0.25f))
        {
            gone = 1;
        }
        if (gone)
        {
            func_800C379C(screen, STATE_RESULTS);
        }
    }
    else if (func_80011858(&screen->timer, screen->elapsed))
    {
        from = screen->freak.position.x;
        if (from >= 0.5f)
        {
            to = screen->freak.position.x + 1.0f;
        }
        else
        {
            to = screen->freak.position.x - 1.0f;
        }
        target = screen->target;
        func_80010214(&screen->leaveX, from, to);
        func_80013220(&screen->coats[target], &screen->coatAnims[3], 1);
        func_80013364(&screen->burst, screen->coats[target].position.x, screen->coats[target].position.y);
        func_80013220(&screen->burst, &screen->burstAnims[1], 1);
        screen->leaving = 1;
    }
}

/* Missed, or out of time: the freak goes after the chef */
void func_800C17E4(ChicklovScreen *screen)
{
    if (!screen->leaving)
    {
        screen->players[0].missed++;
        ClearText(screen);
        func_80013364(&screen->sight, 2.0f, 2.0f);
        if (!screen->missed)
        {
            func_8001B838(screen->missSound, 0);
            screen->missed = 1;
        }
        if (func_80011858(&screen->timer, screen->elapsed))
        {
            func_800C4638(&screen->faces[screen->target], 2.0f, 2.0f, -2);
            func_80013350(&screen->freak, screen->coats[screen->target].layer + 2);
            screen->leaving = 1;
            func_80013220(&screen->coats[screen->target], &screen->coatAnims[0], 1);
        }
    }
    else
    {
        func_800C1958(screen);
    }
}

void func_800C1958(ChicklovScreen *screen)
{
    f32 speed = screen->elapsed * 0.00005f;
    s32 doneX = func_80010250(&screen->leaveX, speed * screen->elapsed);
    s32 doneY = func_80010250(&screen->leaveY, speed * screen->elapsed);
    f32 x;
    f32 y;

    if (!doneX || !doneY)
    {
        x = func_800102BC(&screen->leaveX);
        y = func_800102BC(&screen->leaveY);
        func_800C4638(&screen->coats[screen->target], x, y, 0);
        func_800C4638(&screen->freak, x, y, 2);
    }
    else
    {
        func_800134BC(&screen->chef, 0);
        func_800134BC(&screen->freak, 0);
        func_800C4638(&screen->freak, 2.0f, 2.0f, 2);
        func_800C4638(&screen->chef, 2.0f, 2.0f, 0);
        if (!screen->escaped)
        {
            func_80011848(&screen->escapeTimer, 2000.0f);
            screen->escaped = 1;
            func_800C4638(&screen->freak, 2.0f, 2.0f, 2);
            func_800C4638(&screen->chef, 2.0f, 2.0f, 0);
            func_80013220(&screen->coats[screen->target], &screen->coatAnims[4], 1);
            if (func_8005B230() % 100 < 50)
            {
                func_8001B838(screen->escapeSoundA, 0);
            }
            else
            {
                func_8001B838(screen->escapeSoundB, 0);
            }
        }
        else if (func_80011858(&screen->escapeTimer, screen->elapsed))
        {
            func_800C379C(screen, STATE_RESULTS);
        }
    }
}

/* Turn the faces while the circle moves; otherwise, make them look at the sight */
void func_800C1BA0(ChicklovScreen *screen)
{
    Body *body = NULL;
    Actor *aimed;
    Anim *anim;
    f32 step;
    f32 angle;
    s16 i;
    s16 view;

    switch (screen->state)
    {
    case STATE_START:
        break;
    case STATE_SPIN:
    case STATE_SPIN_WAIT:
    case STATE_SPIN_BACK:
    case STATE_SWAP:
        for (i = 0; i < screen->count; i++)
        {
            step = PI / 4;
            angle = func_800C47F4(screen->slots[i].angle);
            view = (s32)(angle * 1000.0f / (step * 1000.0f)) + 2;
            anim = &screen->faceAnims[view];
            func_80013220(&screen->faces[i], anim, 1);
        }
        break;
    default:
        aimed = func_80013BB0(&screen->sight, screen->coats, 8);
        for (i = 0; i < screen->count; i++)
        {
            anim = &screen->faceAnims[0];
            if (aimed == &screen->coats[i])
            {
                body = func_800156EC(func_800421C0(), &screen->coats[i]);
            }
            if (body != NULL && !func_80014C28(body) && screen->faces[i].anim != anim)
            {
                func_80013220(&screen->faces[i], anim, 1);
            }
            if (func_8005B230() % 100 < 3)
            {
                anim = &screen->peopleAnims[func_800C474C(screen, i)];
                func_80013220(&screen->people[i], anim, 1);
            }
            body = NULL;
        }
        break;
    }
}

/* Fade the music out and count the points */
void func_800C1EA0(ChicklovScreen *screen)
{
    Player *player;

    if (func_80011858(&screen->timer, screen->elapsed))
    {
        if (screen->music != -1 && screen->volume > 0.0f)
        {
            screen->volume -= screen->elapsed * 0.0009f;
            if (screen->volume < 0.0f)
            {
                screen->volume = 0.0f;
            }
            func_8001B8C0(screen->music, screen->volume);
        }
        player = &screen->players[0];
        if (player->active && !player->counted && func_800C2168(screen, player, 13, 14, 15))
        {
            return;
        }
        func_80045C34(func_80045F64(0), screen->players[0].points - screen->players[0].penalty);
        func_800C379C(screen, STATE_END);
    }
}

/*
 * Not matching yet. This C does the same as the original; only the instructions of the first
 * "if" and the delay slots of the switch differ. Build with -DNON_MATCHING to use it.
 */
#ifndef NON_MATCHING
INCLUDE_ASM("asm/chicklov/nonmatchings/screen", func_800C1FBC);

/* After the assembly: the compiler must be the one to change section */
const char D_800C4DCC[] = "ERIC";
const char D_800C4DD4[] = "STAN";
const char D_800C4DDC[] = "KYLE";
const char D_800C4DE4[] = "KENNY";
#else
/* Show the name and picture of the player */
void func_800C1FBC(ChicklovScreen *screen, s16 line)
{
    Node *picture = func_80071748(screen->root, 17);
    Node *board = func_80071748(screen->root, 16);

    if (screen->players[0].hit)
    {
        board->image = 43;
    }
    else
    {
        board->image = 44;
    }
    switch (func_80045E08(screen->current))
    {
    case 1:
    default:
        func_8005BD0C(func_80071748(screen->root, line)->text, "ERIC");
        if (screen->players[0].hit)
        {
            picture->image = 51;
        }
        else
        {
            picture->image = 50;
        }
        break;
    case 2:
        func_8005BD0C(func_80071748(screen->root, line)->text, "STAN");
        if (screen->players[0].hit)
        {
            picture->image = 57;
        }
        else
        {
            picture->image = 56;
        }
        break;
    case 3:
        func_8005BD0C(func_80071748(screen->root, line)->text, "KYLE");
        if (screen->players[0].hit)
        {
            picture->image = 52;
        }
        else
        {
            picture->image = 53;
        }
        break;
    case 4:
        func_8005BD0C(func_80071748(screen->root, line)->text, "KENNY");
        if (!screen->players[0].hit)
        {
            picture->image = 55;
        }
        else
        {
            picture->image = 54;
        }
        break;
    }
    picture->width = func_80074170(picture->image);
    picture->height = func_80074194(picture->image);
    func_80071584(func_80071748(screen->root, 11), 1);
}
#endif

/* Count the points of a player on the results. Returns 1 while there are some left. */
s32 func_800C2168(ChicklovScreen *screen, Player *player, s16 numberLine, s16 nameLine, s16 pointsLine)
{
    Node *node;

    func_8005BD0C(func_80071748(screen->root, numberLine)->text, "%d", player->id + 1);
    node = func_80071748(screen->root, pointsLine);
    if (player->points == 0 && player->penalty == 0)
    {
        func_8005BD0C(node->text, "0");
    }
    func_800C1FBC(screen, nameLine);
    if (player->penalty < player->wrong * 500)
    {
        player->penalty += 50;
        func_8005BD0C(func_80071748(screen->root, pointsLine)->text, "- %d", player->penalty);
    }
    else if (player->hit)
    {
        if (player->points < 1500)
        {
            player->points += 150;
            func_8005BD0C(func_80071748(screen->root, pointsLine)->text, "%d", player->points);
        }
        else
        {
            player->counted = 1;
        }
    }
    else
    {
        player->counted = 1;
    }
    func_8001B838(screen->pointSound, 0);
    func_80011848(&screen->timer, 125.0f);
    return !player->counted;
}

void func_800C22E8(ChicklovScreen *screen)
{
    func_80010000(&screen->sightFrames[0], 45);
    func_80010000(&screen->burstFrames[0], 11);
    func_80010000(&screen->burstFrames[1], 10);
    func_80010000(&screen->burstFrames[2], 1);
    func_80010000(&screen->burstFrames[3], 6);
    func_80010000(&screen->burstFrames[4], 5);
    func_80010000(&screen->burstFrames[5], 14);
    func_80010000(&screen->chefFrames[0], 18);
    func_80010000(&screen->chefFrames[1], 17);
    func_80010000(&screen->chefFrames[2], 19);
    func_80010000(&screen->chefFrames[3], 16);
    func_80010000(&screen->chefFrames[4], 22);
    func_80010000(&screen->chefFrames[5], 33);
    func_80010000(&screen->chefFrames[6], 41);
    func_80010000(&screen->chefFrames[7], 21);
    func_80010000(&screen->chefFrames[8], 32);
    func_80010000(&screen->chefFrames[9], 42);
    func_80010000(&screen->coatFrames[0], 2);
    func_80010000(&screen->coatFrames[1], 3);
    func_80010000(&screen->coatFrames[2], 4);
    func_80010000(&screen->coatFrames[3], 5);
    func_80010000(&screen->coatFrames[4], 9);
    func_80010000(&screen->coatFrames[5], 8);
    func_80010000(&screen->coatFrames[6], 7);
    func_80010000(&screen->coatFrames[7], 13);
    func_80010000(&screen->coatFrames[8], 12);
    func_80010000(&screen->coatFrames[9], 15);
    func_80010000(&screen->faceFrames[0], 61);
    func_80010000(&screen->faceFrames[1], 64);
    func_80010000(&screen->faceFrames[2], 60);
    func_80010000(&screen->faceFrames[3], 66);
    func_80010000(&screen->faceFrames[4], 65);
    func_80010000(&screen->faceFrames[5], 59);
    func_80010000(&screen->faceFrames[6], 67);
    func_80010000(&screen->faceFrames[7], 62);
    func_80010000(&screen->faceFrames[8], 58);
    func_80010000(&screen->faceFrames[9], 63);
    func_80010000(&screen->freakFrames[0], 26);
    func_80010000(&screen->freakFrames[1], 29);
    func_80010000(&screen->freakFrames[2], 30);
    func_80010000(&screen->freakFrames[3], 27);
    func_80010000(&screen->freakFrames[4], 28);
    func_80010000(&screen->freakFrames[5], 31);
    func_80010000(&screen->peopleFrames[0], 37);
    func_80010000(&screen->peopleFrames[1], 38);
    func_80010000(&screen->peopleFrames[2], 39);
    func_80010000(&screen->peopleFrames[3], 36);
    func_80010000(&screen->peopleFrames[4], 35);
    func_80010000(&screen->peopleFrames[5], 34);
    func_80010000(&screen->peopleFrames[6], 25);
    func_80010000(&screen->peopleFrames[7], 23);
    func_80010000(&screen->peopleFrames[8], 24);
}

/* Set up the actors */
void func_800C2578(ChicklovScreen *screen)
{
    Node *sheet;
    s16 i = 0;

    func_80073FC0(2);
    sheet = func_800744A0(2);
    screen->layer = func_80071748(screen->root, 6);
    screen->layer->layer = 10000;
    func_800C2C88(screen);
    func_800C4204(screen->sightList, 1, 0.5f, &screen->sightAnim);
    func_800C4204(screen->burstLists, 5, 0.5f, &screen->burstAnims[0]);
    screen->burstLists[5] = 5;
    func_800C48B4(&screen->burstAnims[1], 0.0f, NULL, 1, &screen->burstLists[5]);
    func_800C4328(screen, sheet, 18, 21, &screen->coatWay);
    func_800C4290(screen, &screen->burst, 5, screen->burstFrames, &screen->coatWay, &screen->burstAnims[0]);
    screen->burstAnims[0].next = &screen->coatAnims[2];
    func_800C4328(screen, sheet, 19, 20, &screen->sightWay);
    func_800C4290(screen, &screen->sight, 7, screen->sightFrames, &screen->sightWay, &screen->sightAnim);
    func_800C2774(screen);
    func_80015404(func_800421C0(), 0);
    for (i = 0; i < 8; i++)
    {
        func_800C4290(screen, &screen->coats[i], 6, screen->coatFrames, &screen->coatWay, &screen->coatAnims[0]);
        func_80013044(&screen->coats[i], screen->layer);
        func_800C2D88(screen, i);
        func_800C450C(&screen->coats[i]);
    }
    func_800C28D0(screen);
    func_800C2A68(screen);
    func_800C1114(screen);
    func_8007405C(2);
}

void func_800C2774(ChicklovScreen *screen)
{
    screen->chefLists[0][0] = 0;
    screen->chefLists[0][1] = 1;
    screen->chefLists[0][2] = 2;
    screen->chefLists[0][3] = 3;
    screen->chefAnims[0].frameCount = 4;
    screen->chefAnims[0].speed = 500.0f;
    screen->chefAnims[0].frames = screen->chefLists[0];
    screen->chefAnims[0].next = NULL;
    screen->chefLists[1][0] = 4;
    screen->chefLists[1][1] = 5;
    screen->chefLists[1][2] = 6;
    screen->chefLists[1][3] = 7;
    screen->chefLists[1][4] = 8;
    screen->chefLists[1][5] = 9;
    screen->chefAnims[1].frameCount = 6;
    screen->chefAnims[1].speed = 500.0f;
    screen->chefAnims[1].frames = screen->chefLists[1];
    screen->chefAnims[1].next = NULL;
    screen->chefLists[2][0] = 0;
    screen->chefLists[2][1] = 1;
    screen->chefLists[2][2] = 2;
    screen->chefLists[2][3] = 3;
    screen->chefLists[2][4] = 0;
    screen->chefLists[2][5] = 1;
    screen->chefLists[2][6] = 2;
    screen->chefLists[2][7] = 3;
    screen->chefAnims[2].frameCount = 8;
    screen->chefAnims[2].speed = 500.0f;
    screen->chefAnims[2].frames = screen->chefLists[2];
    screen->chefAnims[2].next = &screen->chefAnims[1];
    func_800118B4(&screen->chef, screen->chefFrames, NULL, 0);
    func_80013528(&screen->chef, 4, 4);
    func_80013044(&screen->chef, screen->layer);
    func_80013220(&screen->chef, &screen->chefAnims[0], 1);
    func_80071584(screen->chef.node, 1);
    func_800C450C(&screen->chef);
    func_800C4638(&screen->chef, 0.5f, 0.5f, 0);
    func_800134BC(&screen->chef, 1);
    func_800134A8(&screen->chef, 1);
}

void func_800C28D0(ChicklovScreen *screen)
{
    s16 lists[] = { 0, 1, 2, 1, 2, 1, 3, 4, 5, 4, 5, 4 };
    char pad[STACK_PAD(lists)];

    /* Copies more than the list holds */
    func_8005B860(screen->freakLists, lists, sizeof(screen->freakLists));
    func_800C48B4(&screen->freakAnims[0], 0.0f, NULL, 1, &screen->freakLists[0]);
    func_800C48B4(&screen->freakAnims[1], 200.0f, &screen->freakAnims[2], 5, &screen->freakLists[1]);
    func_800C48B4(&screen->freakAnims[2], 0.0f, NULL, 1, &screen->freakLists[1]);
    func_800C48B4(&screen->freakAnims[3], 0.0f, NULL, 1, &screen->freakLists[6]);
    func_800C48B4(&screen->freakAnims[4], 200.0f, &screen->freakAnims[4], 5, &screen->freakLists[7]);
    func_800118B4(&screen->freak, screen->freakFrames, NULL, 0);
    func_80013528(&screen->freak, 4, 1);
    func_80013044(&screen->freak, screen->layer);
    func_80013220(&screen->freak, &screen->freakAnims[0], 1);
    func_800C450C(&screen->freak);
    func_800C4638(&screen->freak, 2.0f, 2.0f, 2);
}

void func_800C2A68(ChicklovScreen *screen)
{
    s16 i;
    s16 kind;

    screen->peopleLists[0][0] = 3;
    screen->peopleAnims[0].frameCount = 1;
    screen->peopleAnims[0].speed = 0.0f;
    screen->peopleAnims[0].frames = screen->peopleLists[0];
    screen->peopleAnims[0].next = NULL;
    screen->peopleLists[3][0] = 4;
    screen->peopleLists[3][1] = 5;
    screen->peopleAnims[3].frameCount = 2;
    screen->peopleAnims[3].speed = 200.0f;
    screen->peopleAnims[3].frames = screen->peopleLists[3];
    screen->peopleAnims[3].next = &screen->peopleAnims[6];
    screen->peopleLists[6][0] = 4;
    screen->peopleAnims[6].frameCount = 1;
    screen->peopleAnims[6].speed = 0.0f;
    screen->peopleAnims[6].frames = screen->peopleLists[6];
    screen->peopleAnims[6].next = NULL;
    screen->peopleLists[1][0] = 6;
    screen->peopleAnims[1].frameCount = 1;
    screen->peopleAnims[1].speed = 0.0f;
    screen->peopleAnims[1].frames = screen->peopleLists[1];
    screen->peopleAnims[1].next = NULL;
    screen->peopleLists[4][0] = 7;
    screen->peopleLists[4][1] = 8;
    screen->peopleAnims[4].frameCount = 2;
    screen->peopleAnims[4].speed = 200.0f;
    screen->peopleAnims[4].frames = screen->peopleLists[4];
    screen->peopleAnims[4].next = &screen->peopleAnims[7];
    screen->peopleLists[7][0] = 7;
    screen->peopleAnims[7].frameCount = 1;
    screen->peopleAnims[7].speed = 0.0f;
    screen->peopleAnims[7].frames = screen->peopleLists[7];
    screen->peopleAnims[7].next = NULL;
    screen->peopleLists[2][0] = 0;
    screen->peopleAnims[2].speed = 0.0f;
    screen->peopleAnims[2].frameCount = 1;
    screen->peopleAnims[2].frames = screen->peopleLists[2];
    screen->peopleAnims[2].next = NULL;
    screen->peopleLists[5][0] = 1;
    screen->peopleLists[5][1] = 2;
    screen->peopleAnims[5].frameCount = 2;
    screen->peopleAnims[5].speed = 200.0f;
    screen->peopleAnims[5].frames = screen->peopleLists[5];
    screen->peopleAnims[5].next = &screen->peopleAnims[8];
    screen->peopleLists[8][0] = 1;
    screen->peopleAnims[8].frameCount = 1;
    screen->peopleAnims[8].speed = 0.0f;
    screen->peopleAnims[8].frames = screen->peopleLists[8];
    screen->peopleAnims[8].next = NULL;
    for (i = 0; i < 8; i++)
    {
        kind = func_8005B230() % 3;
        func_800118B4(&screen->people[i], screen->peopleFrames, NULL, 0);
        func_80013528(&screen->people[i], 4, 1);
        func_80013044(&screen->people[i], screen->layer);
        func_80013220(&screen->people[i], &screen->peopleAnims[kind], 1);
        func_800C450C(&screen->people[i]);
        func_800C4638(&screen->people[i], 2.0f, 2.0f, 2);
    }
}

void func_800C2C88(ChicklovScreen *screen)
{
    Anim *anim;
    s32 i;

    for (i = 0; i < 8; i++)
    {
        screen->order[i] = i;
    }
    screen->coatLists[0] = 0;
    screen->coatLists[1] = 1;
    screen->coatLists[2] = 2;
    screen->coatLists[3] = 1;
    screen->coatLists[4] = 3;
    screen->coatLists[5] = 4;
    screen->coatLists[6] = 5;
    screen->coatLists[7] = 6;
    screen->coatLists[8] = 7;
    screen->coatLists[9] = 8;
    screen->coatLists[10] = 9;
    anim = &screen->coatAnims[0];
    func_800C48B4(anim, 300.0f, NULL, 4, &screen->coatLists[0]);
    anim = &screen->coatAnims[1];
    func_800C48B4(anim, 0.0f, NULL, 1, &screen->coatLists[1]);
    anim = &screen->coatAnims[2];
    func_800C48B4(anim, 0.0f, NULL, 1, &screen->coatLists[4]);
    anim = &screen->coatAnims[3];
    func_800C48B4(anim, 300.0f, NULL, 2, &screen->coatLists[5]);
    anim = &screen->coatAnims[4];
    func_800C48B4(anim, 300.0f, NULL, 4, &screen->coatLists[7]);
}

void func_800C2D88(ChicklovScreen *screen, s16 index)
{
    Anim *anim;
    Actor *face = &screen->faces[index];

    screen->faceLists[0] = 0;
    screen->faceLists[1] = 1;
    screen->faceLists[2] = 0;
    screen->faceLists[3] = 8;
    screen->faceLists[4] = 9;
    screen->faceLists[5] = 2;
    screen->faceLists[6] = 3;
    screen->faceLists[7] = 4;
    screen->faceLists[8] = 5;
    screen->faceLists[9] = 6;
    screen->faceLists[10] = 7;
    anim = &screen->faceAnims[0];
    func_800C48B4(anim, 200.0f, &screen->faceAnims[1], 2, &screen->faceLists[0]);
    anim = &screen->faceAnims[1];
    func_800C48B4(anim, 0.0f, NULL, 1, &screen->faceLists[2]);
    anim = &screen->faceAnims[2];
    func_800C48B4(anim, 0.0f, NULL, 1, &screen->faceLists[3]);
    anim = &screen->faceAnims[3];
    func_800C48B4(anim, 0.0f, NULL, 1, &screen->faceLists[4]);
    anim = &screen->faceAnims[4];
    func_800C48B4(anim, 0.0f, NULL, 1, &screen->faceLists[5]);
    anim = &screen->faceAnims[5];
    func_800C48B4(anim, 0.0f, NULL, 1, &screen->faceLists[6]);
    anim = &screen->faceAnims[6];
    func_800C48B4(anim, 0.0f, NULL, 1, &screen->faceLists[7]);
    anim = &screen->faceAnims[7];
    func_800C48B4(anim, 0.0f, NULL, 1, &screen->faceLists[8]);
    anim = &screen->faceAnims[8];
    func_800C48B4(anim, 0.0f, NULL, 1, &screen->faceLists[9]);
    anim = &screen->faceAnims[9];
    func_800C48B4(anim, 0.0f, NULL, 1, &screen->faceLists[10]);
    func_800118B4(face, screen->faceFrames, NULL, 0);
    func_80013528(face, 4, 4);
    func_80013044(face, screen->layer);
    func_800C450C(face);
}

/* Put the coats in a circle and choose how to shuffle them */
void func_800C2F78(ChicklovScreen *screen)
{
    s16 i;
    s32 visible;
    f32 step;

    screen->count = screen->playerCount + 4;
    step = 360.0f / screen->count * (PI / 180);
    for (i = 0; i < 8; i++)
    {
        screen->homes[i] = i * step;
        screen->slots[i].angle = i * step;
        visible = i < screen->count;
        screen->slots[i].taken = visible;
        func_800134BC(&screen->coats[i], visible);
        func_800134BC(&screen->faces[i], visible);
        func_800134BC(&screen->people[i], visible);
    }
    screen->level = screen->levels;
    screen->spun = 0;
    screen->spinsLeft = func_8005B27C(2, 6);
    screen->swapsLeft = func_8005B27C(0, 5);
    func_800C35CC(screen, 0.0f);
    for (i = 0; i < 8; i++)
    {
        Hide(&screen->faces[i]);
    }
    screen->direction = func_8005B230() & 1 ? 1 : -1;
}

/* Swap two coats */
void func_800C31E0(ChicklovScreen *screen)
{
    s16 n;
    s16 next;
    s16 a;
    s16 b;
    s32 doneA;
    s32 doneB;
    f32 angle;
    f32 x;
    f32 y;

    if (screen->swapAngleA.from == 0.0f && screen->swapAngleB.from == 0.0f)
    {
        n = func_8005B230() % screen->count;
        if (n > 0)
        {
            n--;
        }
        next = n + 1;
        a = screen->order[n];
        b = screen->order[next];
        screen->order[n] = b;
        screen->order[next] = a;
        func_80010214(&screen->swapAngleA, screen->slots[a].angle, screen->slots[b].angle);
        func_80010214(&screen->swapAngleB, screen->slots[b].angle, screen->slots[a].angle);
        screen->swapA = a;
        screen->swapB = b;
        screen->level->swapSpeed = func_8005B310(0.0015f, 0.003f);
    }
    else
    {
        doneA = func_80010250(&screen->swapAngleA, screen->level->swapSpeed * screen->elapsed);
        doneB = func_80010250(&screen->swapAngleB, screen->level->swapSpeed * screen->elapsed);
        angle = func_800102BC(&screen->swapAngleA);
        screen->slots[screen->swapA].angle = angle;
        x = func_800569F4(angle) * 0.4f + 0.5f;
        y = Sine(angle) * 0.4f * 0.6f + 0.55f;
        PlaceCoat(screen, x, y, screen->swapA);
        angle = func_800102BC(&screen->swapAngleB);
        screen->slots[screen->swapB].angle = angle;
        x = func_800569F4(angle) * 0.4f + 0.5f;
        y = Sine(angle) * 0.4f * 0.6f + 0.55f;
        PlaceCoat(screen, x, y, screen->swapB);
        if (doneA && doneB)
        {
            func_800C379C(screen, STATE_SWAP);
        }
    }
}

/* Turn the circle. Returns 1 at the end of the turn. */
s32 func_800C35CC(ChicklovScreen *screen, f32 elapsed)
{
    s32 done = func_80010250(&screen->spin, screen->level->spinSpeed * elapsed);
    s16 i;
    f32 speed;
    f32 angle;
    f32 x;
    f32 y;

    for (i = 0; i < 8; i++)
    {
        speed = func_8001030C(&screen->spin) * screen->direction;
        angle = screen->slots[i].angle + speed * func_80041FF0();
        screen->slots[i].angle = angle;
        x = func_800569F4(angle) * 0.4f + 0.5f;
        y = Sine(angle) * 0.4f * 0.6f + 0.55f;
        func_800C4638(&screen->faces[i], x, y, -2);
        func_800C4638(&screen->coats[i], x, y, 0);
    }
    return done;
}

void func_800C379C(ChicklovScreen *screen, s32 state)
{
    s16 i;

    screen->state = state;
    switch (state)
    {
    case STATE_START:
        func_8005B3E0(screen->title->text, "Get Ready!");
        func_8005B3E0(screen->timeNode->text, "");
        func_8005B3E0(screen->message->text, "");
        func_80011848(&screen->timer, 5200.0f);
        func_80013364(&screen->sight, 2.0f, 2.0f);
        func_80013364(&screen->burst, 2.0f, 2.0f);
        for (i = 0; i < 8; i++)
        {
            Hide(&screen->faces[i]);
            func_80013220(&screen->coats[i], &screen->coatAnims[1], 1);
        }
        break;
    case 1:
        break;
    case STATE_TURN:
        ClearText(screen);
        if (!screen->timeUp)
        {
            func_80011848(&screen->timer, 15000.0f);
            func_80011848(&screen->clock, 10000.0f);
            func_80013364(&screen->sight, 2.0f, 2.0f);
            func_80013220(&screen->chef, &screen->chefAnims[1], 1);
            for (i = 0; i < 8; i++)
            {
                func_80013220(&screen->faces[i], &screen->faceAnims[0], 1);
                func_80013220(&screen->coats[i], &screen->coatAnims[1], 1);
            }
        }
        break;
    case STATE_AIM:
        ClearText(screen);
        screen->sight.speedDown = 0.0f;
        screen->sight.speedRight = 0.0f;
        screen->sight.speedUp = 0.0f;
        screen->sight.speedLeft = 0.0f;
        if (screen->sight.position.x > 1.0f || screen->sight.position.y > 1.0f)
        {
            func_80013364(&screen->sight, 0.5f, 0.5f);
        }
        break;
    case STATE_SHOT:
        ClearText(screen);
        func_8001B838(screen->shotSound, 0);
        func_80011848(&screen->timer, 1500.0f);
        break;
    case STATE_HIT:
        ClearText(screen);
        func_80013364(&screen->sight, 2.0f, 2.0f);
        func_80013364(&screen->burst, 2.0f, 2.0f);
        func_80011848(&screen->timer, 1000.0f);
        break;
    case STATE_MISS:
        ClearText(screen);
        func_80013364(&screen->sight, 2.0f, 2.0f);
        func_80013364(&screen->burst, 2.0f, 2.0f);
        func_80010214(&screen->leaveX, screen->coats[screen->target].position.x, screen->chef.position.x);
        func_80010214(&screen->leaveY, screen->coats[screen->target].position.y, screen->chef.position.y);
        func_80013220(&screen->freak, &screen->freakAnims[3], 1);
        func_80011848(&screen->timer, 2000.0f);
        break;
    case STATE_SPIN:
        if (screen->spinsLeft > 0)
        {
            screen->direction = screen->direction == 1 ? -1 : 1;
            screen->swapsLeft = func_8005B27C(0, 5);
            screen->spinsLeft--;
            screen->spun++;
            func_80010214(&screen->spin, 0.0f, func_8005B310(0.08f, 0.17f));
        }
        else if (!screen->timeUp)
        {
            func_800C379C(screen, STATE_TURN);
        }
        break;
    case STATE_SPIN_WAIT:
        func_80011848(&screen->timer, screen->level->spinWait);
        break;
    case STATE_SWAP:
        if (screen->swapsLeft > 0)
        {
            screen->swapsLeft--;
            func_8005B888(&screen->swapAngleA, 0, sizeof(Ramp));
            func_8005B888(&screen->swapAngleB, 0, sizeof(Ramp));
            func_80011848(&screen->timer, screen->level->swapWait);
        }
        else
        {
            func_800C379C(screen, STATE_SPIN);
        }
        break;
    case STATE_RESULTS:
        ClearText(screen);
        func_80011848(&screen->timer, 125.0f);
        break;
    case STATE_END:
        func_80011848(&screen->timer, 3000.0f);
        break;
    }
}

void func_800C3E08(ChicklovScreen *screen, Node *root)
{
    s16 i;

    func_8005B888(screen, 0, sizeof(ChicklovScreen));
    screen->root = root;
    screen->missed = 0;
    screen->players[0].points = 0;
    screen->players[0].penalty = 0;
    screen->time = 0.0f;
    screen->elapsed = 0.0f;
    screen->waiting = 1;
    screen->waited = 1;
    screen->starting = 1;
    screen->timeUp = 0;
    screen->rising = 0;
    screen->voiceWaiting = 0;
    screen->voiceDone = 0;
    screen->spoken = 0;
    screen->opened = 0;
    screen->escaped = 0;
    screen->secondsLeft = 10000;
    screen->shotIndex = -1;
    for (i = 0; i < 4; i++)
    {
        if (func_80045EBC(i))
        {
            func_800C3FD8(screen, i);
            break;
        }
    }
    func_800C22E8(screen);
    func_800C2578(screen);
    func_800C410C(screen);
    screen->timeNode = func_80071748(root, 8);
    screen->title = func_80071748(root, 10);
    screen->message = func_80071748(root, 9);
    func_80071584(func_80071748(root, 11), 0);
    func_800C379C(screen, STATE_START);
}

void func_800C3F5C(ChicklovScreen *screen)
{
    func_8001572C(func_800421C0());
}

/* Pass a button to the state that uses it */
void func_800C3F84(ChicklovScreen *screen, u16 player, u32 button)
{
    switch (screen->state)
    {
    case STATE_TURN:
        func_800C44B8(screen, player, button);
        break;
    case STATE_AIM:
        func_800C04B4(screen, player, button);
        break;
    }
}

void func_800C3FD8(ChicklovScreen *screen, s32 id)
{
    s32 i;

    screen->players[0].active = 1;
    screen->players[0].id = id;
    screen->playerCount = 0;
    for (i = 0; i < 4; i++)
    {
        if (screen->players[i].active == 1)
        {
            screen->playerCount++;
        }
    }
}

void func_800C4028(ChicklovScreen *screen, Level *levels)
{
    screen->levels = levels;
}

void func_800C4030(ChicklovScreen *screen)
{
    switch (screen->state)
    {
    case STATE_SPIN:
        if (func_800C35CC(screen, screen->elapsed))
        {
            func_800C379C(screen, STATE_SPIN_WAIT);
        }
        break;
    case STATE_SPIN_WAIT:
        if (func_80011858(&screen->timer, screen->elapsed))
        {
            func_800C379C(screen, STATE_SPIN_BACK);
        }
        else
        {
            func_800C35CC(screen, 0.0f);
        }
        break;
    case STATE_SPIN_BACK:
        if (func_800C35CC(screen, -screen->elapsed))
        {
            func_800C379C(screen, STATE_SWAP);
        }
        break;
    }
}

void func_800C410C(ChicklovScreen *screen)
{
    screen->unk2250 = func_8001B7D4(130);
    screen->shotSound = func_8001B7D4(135);
    screen->wrongSounds[0] = func_8001B7D4(136);
    screen->wrongSounds[1] = func_8001B7D4(137);
    screen->wrongSounds[2] = func_8001B7D4(138);
    screen->hitSound = func_8001B7D4(139);
    screen->pointSound = func_8001B7D4(140);
    screen->missSound = func_8001B7D4(141);
    screen->escapeSoundA = func_8001B7D4(142);
    screen->escapeSoundB = func_8001B7D4(143);
    screen->unk226A = func_8001B7D4(144);
    screen->tickSound = func_8001B7D4(297);
    screen->lateSound = func_8001B7D4(298);
    screen->buzzer = func_8001B7D4(299);
    screen->buzzed = 0;
}

void func_800C41D8(ChicklovScreen *screen)
{
    func_80045D4C(func_80045F64(0), 0);
}

/* Animation that goes through some frames in order */
void func_800C4204(s16 *frames, s16 count, f32 seconds, Anim *anim)
{
    s16 i;
    f32 speed;

    for (i = 0; i < count; i++)
    {
        frames[i] = i;
    }
    speed = seconds * 1000.0f;
    anim->frames = frames;
    anim->speed = speed;
    anim->frameCount = count;
    anim->next = NULL;
}

void func_800C4290(ChicklovScreen *screen, Actor *actor, s16 child, AnimFrame *frames, Box *way, Anim *anim)
{
    Node *node = func_80071748(screen->root, child);

    func_800118B4(actor, frames, way, 1);
    func_80013528(actor, 4, 4);
    func_80013044(actor, node);
    if (anim != NULL)
    {
        func_80013220(actor, anim, 1);
    }
}

void func_800C4328(ChicklovScreen *screen, Node *sheet, s16 from, s16 to, Box *way)
{
    Node *a = func_80071748(sheet, from);
    Node *b = func_80071748(sheet, to);

    func_800114F0(way, a, b);
}

/* Shuffle, hide the freak in a coat and start the music */
void func_800C4390(ChicklovScreen *screen)
{
    func_800C2F78(screen);
    screen->target = func_8005B230() % screen->count;
    screen->current = 0xFF;
    func_8005B3E0(func_80071748(screen->root, 13)->text, "");
    func_8005B3E0(func_80071748(screen->root, 14)->text, "");
    func_8005B3E0(func_80071748(screen->root, 15)->text, "");
    func_8001BAB4(129);
    screen->volume = 1.0f;
    screen->music = func_8001BAF4(1);
}

void func_800C4480(ChicklovScreen *screen)
{
    screen->current = func_80045F64(0);
    func_800C379C(screen, STATE_AIM);
}

void func_800C44B8(ChicklovScreen *screen, u16 arg1, u32 button)
{
    Player *player;

    if (!screen->timeUp)
    {
        player = GetPlayer(screen);
        if (player != NULL && !player->missed && button == 9)
        {
            screen->current = player->id;
            func_800C379C(screen, STATE_AIM);
        }
    }
}

/* Give an actor a body that other actors can touch */
Body *func_800C450C(Actor *actor)
{
    Body *body = func_80015554(func_800421C0(), actor);

    if (body != NULL)
    {
        func_800134A8(actor, 1);
        func_80014A24(body, 1);
        func_800149E8(body, 0.0f);
        func_800149AC(body, 0.0f);
        func_800149D4(body, 0.0f);
        func_80014998(body, 0.0f);
        func_800149C0(body, 0.0f);
        func_800149FC(body, 0.0f);
    }
    return body;
}

/* Move a coat, with its face */
void func_800C45B4(ChicklovScreen *screen, f32 x, f32 y, s16 index)
{
    func_800C4638(&screen->faces[index], x, y, -2);
    func_800C4638(&screen->coats[index], x, y, 0);
}

/* Move an actor. The lower it is, the closer. */
void func_800C4638(Actor *actor, f32 x, f32 y, s16 layer)
{
    Body *body = func_800156EC(func_800421C0(), actor);
    f32 depth;

    if (body != NULL)
    {
        depth = y * 400.0f;
        if (depth < 0.0f)
        {
            depth = 0.0f;
        }
        if (depth > 10000.0f)
        {
            depth = 10000.0f;
        }
        depth = 10000.0f - depth;
        func_80013350(actor, depth + layer);
        func_80014850(body, x, y);
    }
}

/* Kind of person in a coat, 3 to 5: number of the animation to play when shot */
s32 func_800C474C(ChicklovScreen *screen, s32 index)
{
    Anim *anim = screen->people[index].anim;

    if (&screen->peopleAnims[0] == anim)
    {
        return 3;
    }
    if (&screen->peopleAnims[1] == anim)
    {
        return 4;
    }
    if (&screen->peopleAnims[2] == anim)
    {
        return 5;
    }
    if (&screen->peopleAnims[3] == anim)
    {
        return 3;
    }
    if (&screen->peopleAnims[4] == anim)
    {
        return 4;
    }
    if (&screen->peopleAnims[5] == anim)
    {
        return 5;
    }
    if (&screen->peopleAnims[6] == anim)
    {
        return 3;
    }
    if (&screen->peopleAnims[7] == anim)
    {
        return 4;
    }
    if (&screen->peopleAnims[8] == anim)
    {
        return 5;
    }
    return 0;
}

s32 func_800C47E0(ChicklovScreen *screen)
{
    return screen->players[0].missed != 0;
}

void func_800C47EC(ChicklovScreen *screen)
{
}
