#include "slus_009.97/choosing.h"

u16 D_800BBA58[MAX_ROWS] = { 52, 53, 54, 55, 56, 57, 58, 59, 60 };
s16 D_800BBA6C[MAX_ROWS] = { 34, 35, 36, 37, 38, 39, 40, 41, 42 };
u16 D_800BBA80[MAX_ROWS] = { 43, 44, 45, 46, 47, 48, 49, 50, 51 };
s16 D_800BBA94[] = { 0, 1 };
Anim D_800BBA98 = { 2, 400.0f, D_800BBA94, NULL };
s16 D_800BBAA8[] = { 0, 1 };
Anim D_800BBAAC = { 2, 400.0f, D_800BBAA8, NULL };
s16 D_800BBABC[] = { 0 };
Anim D_800BBAC0 = { 1, 999000.0f, D_800BBABC, NULL }; /* unused */
s16 D_800BBAD0[] = { 0, 1 };
Anim D_800BBAD4 = { 2, 400.0f, D_800BBAD0, NULL };

static inline Minigame *GameAt(s16 number)
{
    return &D_800BBE7C[D_80105198[number]];
}

/* Lights the chosen row, and maybe its arrows */
static inline void Light(GameMenu *menu, s32 lit, s32 arrows)
{
    if (lit)
    {
        menu->names[menu->row]->flags |= LIT;
    }
    else
    {
        menu->names[menu->row]->flags &= ~LIT;
    }
    if (arrows)
    {
        func_800415E4(&menu->left, lit);
        func_800415E4(&menu->right, lit);
    }
}

static inline void Choose(GameMenu *menu, s16 chosen)
{
    s16 i;
    f32 y;

    for (i = 0; i < menu->shown; i++)
    {
        menu->names[i]->flags &= ~LIT;
    }
    menu->chosen = chosen;
    menu->names[menu->row]->flags |= LIT;
    y = func_800133A8(&menu->rows[menu->row]);
    func_80013394(&menu->left, y);
    func_80013394(&menu->right, y);
    func_8001B838(menu->moveSound, 0);
}

static inline void WriteNames(GameMenu *menu)
{
    s16 i;
    s16 j;

    for (i = 0; i < menu->shown; i++)
    {
        Entry *entry = &menu->entries[i + menu->top];
        Node *node = menu->names[i];

        for (j = 0; j < menu->length; j++)
        {
            node->text[j] = entry->text[j];
        }
        node->text[j] = '\0';
    }
}

#ifndef NON_MATCHING
INCLUDE_ASM("asm/slus_009.97/nonmatchings/choosing", func_8003F800);
#else
/* The offset is set to 0 a few instructions late */
void func_8003F800(GameMenu *menu, Node *root, Node *names, Node *unused)
{
    s16 i;
    s32 offset;
    u16 *name;
    Node *node;

    func_80010000(&menu->frames[0][0], 2);
    func_80010000(&menu->frames[0][1], 1);
    func_800414B0(&menu->border, root, menu->frames[0], &D_800BBA98, 31, 2, 0);
    func_80010000(&menu->frames[1][0], 9);
    func_80010000(&menu->frames[1][1], 10);
    func_80010000(&menu->frames[2][0], 5);
    func_80010000(&menu->frames[2][1], 6);
    func_80010000(&menu->frames[3][0], 7);
    func_80010000(&menu->frames[3][1], 8);
    func_800414B0(&menu->up, root, menu->frames[1], &D_800BBAAC, 32, 2, 0);
    func_800414B0(&menu->down, root, menu->frames[3], &D_800BBAAC, 33, 2, 0);
    name = D_800BBA58;
    for (i = 0, offset = 0; i < MAX_ROWS; i++)
    {
        func_800414B0(&menu->rows[i], root, menu->frames[2], &D_800BBAAC, *(s16 *)((s32)D_800BBA6C + offset), 2, 0);
        node = func_80071748(root, name[i]);
        node->flags &= ~LIT;
        menu->names[i] = node;
        menu->others[i] = func_80071748(root, *(u16 *)((s32)D_800BBA80 + offset));
        offset += sizeof(s16);
    }
    for (menu->length = 0; menu->names[0]->text[menu->length]; menu->length++)
    {
    }
    func_80010098(&menu->frames[4][0], 12, 1, 1);
    func_80010098(&menu->frames[4][1], 11, 1, 1);
    func_800414B0(&menu->left, root, menu->frames[4], &D_800BBAD4, 61, 2, 0);
    func_80012FA4(&menu->left, 4, 1);
    func_800414B0(&menu->right, root, menu->frames[4], &D_800BBAD4, 62, 2, 0);
    func_80012FA4(&menu->right, 1, 1);
    menu->chosen = 0;
    func_8003FB74(menu, root, names, unused);
    func_80041268(menu, 0, 1);
    menu->help = func_80071748(root, 63);
    if (!menu->byHand)
    {
        func_80071584(menu->help, 0);
    }
    menu->moveSound = func_8001B7D4(0x610);
    menu->blinkSound = func_8001B7D4(0x611);
    menu->startSound = func_8001B7D4(0x612);
}
#endif

/* Fills the menu: every game that can be played, or five of them with some that are new */
#ifndef NON_MATCHING
INCLUDE_ASM("asm/slus_009.97/nonmatchings/choosing", func_8003FB74);
const char D_8007DD3C[] = "NO SCRED NAME";
#else
void func_8003FB74(GameMenu *menu, Node *root, Node *names, Node *unused)
{
    s32 isNew[30];
    char pad[STACK_PAD(isNew)];
    char noName[14] = "NO SCRED NAME";
    char pad2[STACK_PAD(noName)];
    s32 total;
    s32 available;
    s16 left;
    s16 count;
    s16 length;
    s16 i;
    s16 j;
    s16 a;
    s16 b;
    s16 game;
    s32 new;
    s32 byHand;
    s32 half;
    Entry *entry;
    Node *node;

    for (i = 0; i < 30; i++)
    {
        menu->games[i] = -1;
        isNew[i] = -1;
    }
    func_80044000();
    if (func_80044530() == func_80044540())
    {
        func_80044550();
        func_80044000();
    }
    total = func_8004449C();
    available = func_80044530();
    left = available - func_80044540();
    menu->shown = NEW_GAMES;
    byHand = menu->byHand;
    if (byHand)
    {
        count = 0;
        for (i = 0; i < available; i++)
        {
            if (GameAt(i)->kind != -1)
            {
                menu->games[count++] = D_80105198[i];
            }
        }
        menu->shown = count > MAX_ROWS ? MAX_ROWS : count;
    }
    else if (available < NEW_GAMES)
    {
        count = 0;
        for (i = 0; i < available; i++)
        {
            if (func_80044504(i)->kind != -1)
            {
                isNew[count] = 1;
                menu->games[count] = D_80105198[i];
            }
            count++;
        }
        for (i = 0; i < total; i++)
        {
            for (j = 0; j < count; j++)
            {
                if (D_80105198[i] == menu->games[j])
                {
                    break;
                }
            }
            if (j == count && GameAt(i)->kind != -1)
            {
                menu->games[count] = D_80105198[i];
                isNew[count] = 0;
                count++;
                if (count >= NEW_GAMES)
                {
                    break;
                }
            }
        }
    }
    else if (left < NEW_GAMES)
    {
        count = 0;
        for (i = 0; i < available; i++)
        {
            Minigame *it = func_80044504(i);

            if (!it->played && it->kind != -1)
            {
                isNew[count] = 1;
                menu->games[count] = D_80105198[i];
                count++;
            }
        }
        for (i = 0; i < available; i++)
        {
            Minigame *it = func_80044504(i);

            if (it->played == 1 && it->kind != -1)
            {
                isNew[count] = 0;
                menu->games[count] = D_80105198[i];
                count++;
                if (count >= NEW_GAMES)
                {
                    break;
                }
            }
        }
    }
    else
    {
        count = 0;
        for (i = 0; i < available; i++)
        {
            Minigame *it = func_80044504(i);

            if (!it->played && it->kind != -1)
            {
                isNew[count] = 1;
                menu->games[count] = D_80105198[i];
                count++;
            }
        }
    }
    if (byHand)
    {
        menu->count = count;
    }
    else
    {
        menu->count = NEW_GAMES;
    }
    if (!byHand)
    {
        for (i = 0, half = count / 2 + 1; i < half; i++)
        {
            a = (s16)func_8005B230() % count;
            do
            {
                b = (s16)func_8005B230() % count;
            } while (a == b);
            game = menu->games[a];
            new = isNew[a];
            menu->games[a] = menu->games[b];
            isNew[a] = isNew[b];
            menu->games[b] = game;
            isNew[b] = new;
        }
    }
    for (i = 0; i < menu->count; i++)
    {
        entry = &menu->entries[i];
        node = func_80071748(names, func_800444EC(menu->games[i])->kind);
        if (node != NULL)
        {
            for (length = 0; node->text[length]; length++)
            {
            }
            if (length >= 26)
            {
                length = 25;
            }
            for (j = 0; j < length; j++)
            {
                entry->text[j] = node->text[j];
            }
        }
        else
        {
            for (j = 0; (entry->text[j] = noName[j]) != '\0'; j++)
            {
            }
        }
        entry->text[j] = '\0';
    }
    if (!byHand)
    {
        menu->target = -1;
        do
        {
            j = (s16)func_8005B230() % menu->count;
            if (isNew[j])
            {
                menu->target = j;
            }
        } while (menu->target == -1);
        menu->fastSteps = menu->shown * 2;
        menu->slowSteps = (menu->target + (menu->shown - 2)) % menu->shown + menu->shown;
        menu->lastSteps = 2;
        menu->slowing = 400.0f / (menu->slowSteps + menu->lastSteps);
    }
    for (i = 0; i < MAX_ROWS; i++)
    {
        if (i < menu->shown)
        {
            func_800415E4(&menu->rows[i], 1);
            func_80071584(menu->names[i], 1);
        }
        else
        {
            func_800415E4(&menu->rows[i], 0);
            func_80071584(menu->names[i], 0);
        }
    }
    func_80013394(&menu->down,
                  func_800133A8(&menu->rows[menu->shown - 1]) + func_80013460(&menu->rows[menu->shown - 1]));
    for (i = 0; i < MAX_ROWS; i++)
    {
        func_80071584(menu->others[i], 0);
    }
    menu->chosen = 0;
    func_800410B0(menu);
}
#endif

void func_80040680(GameMenu *menu, f32 elapsed)
{
    s16 i;

    func_80041168(menu, elapsed);
    switch (menu->state)
    {
        case 0:
            break;
        case 1:
            if (menu->byHand)
            {
                func_800411A0(menu, 0.0f);
            }
            else
            {
                func_800411A0(menu, 1000.0f);
            }
            menu->state = 2;
            break;
        case 2:
            if (func_800411D0(menu))
            {
                func_80041224(menu);
                if (menu->byHand)
                {
                    func_80041488(menu, 1);
                }
                menu->state = 3;
            }
            break;
        case 3:
            if (func_80040990(menu))
            {
                func_800413F0(menu);
                menu->state = 4;
            }
            break;
        case 4:
            if (menu->byHand || func_80040E40(menu))
            {
                menu->voice = func_8001B838(menu->startSound, 0);
                func_80044578(menu->games[menu->chosen]);
                func_80045B8C(D_800BBE7C[menu->games[menu->chosen]].id);
                menu->state = 5;
            }
            break;
        case 5:
            menu->volume -= elapsed / 3000.0f;
            if (func_8001B970(menu->voice))
            {
                if (menu->volume > 0.5f)
                {
                    func_8001B8C0(menu->voice, 1.0f);
                }
                else if (menu->volume + menu->volume > 0.0f)
                {
                    func_8001B8C0(menu->voice, menu->volume + menu->volume);
                }
            }
            if (menu->volume <= 0.0f)
            {
                if (menu->voice != -1)
                {
                    func_8001B8FC(menu->voice);
                }
                menu->volume = 0.0f;
                func_80046080(10);
                func_80042008();
                func_80076FB4();
            }
            break;
    }
    func_80012FD4(&menu->border, 1, menu->elapsed);
    func_80012FD4(&menu->up, 1, menu->elapsed);
    func_80012FD4(&menu->down, 1, menu->elapsed);
    func_80012FD4(&menu->left, 0, menu->elapsed);
    func_80012FD4(&menu->right, 0, menu->elapsed);
    for (i = 0; i < menu->shown; i++)
    {
        func_80012FD4(&menu->rows[i], 1, menu->elapsed);
    }
    func_8004142C(menu);
}

/* Moves to another row; 1 when the game is chosen */
s32 func_80040990(GameMenu *menu)
{
    s32 done = 0;
    s16 chosen;

    if (menu->byHand)
    {
        s16 direction = menu->direction;

        if (direction != 0)
        {
            chosen = direction + menu->chosen;
            menu->direction = 0;
            if (chosen < 0)
            {
                chosen = 0;
            }
            if (chosen >= menu->count)
            {
                chosen = menu->count - 1;
            }
            menu->row += direction;
            if (direction == 1 && menu->row >= menu->shown)
            {
                menu->row = menu->shown - 1;
                menu->top++;
                menu->top = MIN(menu->top, menu->count - menu->shown);
            }
            else if (direction == -1 && menu->row < 0)
            {
                menu->row = 0;
                menu->top--;
                menu->top = menu->top < 0 ? 0 : menu->top;
            }
            if (chosen != menu->chosen)
            {
                Choose(menu, chosen);
                WriteNames(menu);
            }
        }
        if (menu->pressed)
        {
            done = 1;
        }
    }
    else if (func_80011858(&menu->timer, menu->elapsed))
    {
        if (menu->slow)
        {
            menu->period += menu->slowing;
        }
        func_80011848(&menu->timer, menu->period);
        chosen = menu->chosen + 1;
        if (chosen >= menu->shown)
        {
            chosen = 0;
        }
        menu->row = chosen;
        Choose(menu, chosen);
        if (!menu->slow)
        {
            menu->fastSteps--;
            if (menu->fastSteps <= 0)
            {
                menu->slow = 1;
            }
        }
        else if (!menu->last)
        {
            menu->slowSteps--;
            if (menu->slowSteps <= 0)
            {
                menu->last = 1;
            }
        }
        else
        {
            menu->lastSteps--;
            if (menu->lastSteps <= 0)
            {
                done = 1;
            }
        }
    }
    return done;
}

/* Makes the chosen row blink; 1 when it has done it enough times */
s32 func_80040E40(GameMenu *menu)
{
    s32 done = 0;

    if (func_80011858(&menu->timer, menu->elapsed))
    {
        menu->lit ^= 1;
        if (menu->lit)
        {
            func_8001B838(menu->blinkSound, 0);
            func_80011848(&menu->timer, 100.0f);
            menu->blinks--;
            done = menu->blinks <= 0;
        }
        else
        {
            func_80011848(&menu->timer, 100.0f);
        }
        Light(menu, menu->lit, 0);
    }
    return done;
}

void func_80040F40(Node *root, s16 width, s16 height)
{
    GameMenu *menu = D_80105000;
    Node *sheet;
    Node *others;

    menu->volume = 1.0f;
    menu->scaleX = 1.0f / width;
    menu->scaleY = 1.0f / height;
    menu->unk8 = 0;
    menu->direction = 0;
    menu->pressed = 0;
    menu->length = 0;
    menu->slow = 0;
    menu->last = 0;
    menu->lit = 0;
    menu->state = 1;
    menu->top = 0;
    menu->row = 0;
    func_80041488(menu, 0);
    menu->byHand = func_800460FC();
    func_80073FC0(3);
    sheet = func_800744A0(3);
    func_80073FC0(1);
    others = func_800744A0(1);
    func_80073FC0(2);
    func_8003F800(menu, sheet, func_800744A0(2), others);
    func_8007405C(1);
}

void func_80041050(GameMenu *menu)
{
    s16 i;

    for (i = 0; i < 2; i++)
    {
        func_8001015C(&menu->frames[4][i]);
    }
    func_8007405C(3);
}

void func_800410B0(GameMenu *menu)
{
    WriteNames(menu);
}

void func_80041168(GameMenu *menu, f32 elapsed)
{
    menu->elapsed = elapsed;
    menu->time += elapsed;
    menu->ticks = func_80041FF0();
}

void func_800411A0(GameMenu *menu, f32 period)
{
    func_80011848(&menu->delay, period);
    menu->delayed = 1;
}

s32 func_800411D0(GameMenu *menu)
{
    s32 done;

    if (!menu->delayed)
    {
        return 1;
    }
    done = func_80011858(&menu->delay, menu->elapsed);
    if (done)
    {
        menu->delayed = 0;
    }
    return done;
}

s32 func_80041218(GameMenu *menu)
{
    return menu->delayed;
}

void func_80041224(GameMenu *menu)
{
    menu->chosen = 0;
    func_80041268(menu, 1, 1);
    menu->period = 100.0f;
    func_80011848(&menu->timer, menu->period);
}

void func_80041268(GameMenu *menu, s32 lit, s32 arrows)
{
    Light(menu, lit, arrows);
}

void func_80041300(GameMenu *menu, s16 chosen)
{
    Choose(menu, chosen);
}
