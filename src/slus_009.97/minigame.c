#include "slus_009.97/minigame.h"
#include "slus_009.97/movie.h"

#include "slus_009.97/actor.h"

/* Minigame of a number */
static inline Minigame *FindMinigame(u16 id)
{
    s16 i;

    for (i = 0; i < 26; i++)
    {
        if (D_800BBE7C[i].id == id)
        {
            return &D_800BBE7C[i];
        }
    }
    return NULL;
}

static inline void LoadOverlay(char *name)
{
    void *file = func_8005BEEC(name, "rb");
    s32 size;

    func_8005BFDC(file, 0, 2);
    size = func_8005C004(file);
    func_8005BFDC(file, 0, 0);
    func_8005BF3C(D_8004644C, size, 1, file);
    func_8005BF14(file);
#ifdef PLATFORM_PC
    pc_load_overlay(name);
#endif
}

/* Notes the controllers that come and go */
static inline s32 ReadControllers(void)
{
    Press press;
    char pad[STACK_PAD(press)];

    while (func_80068A38(&press))
    {
        func_80077F1C(&press);
        if (press.key == 0x169)
        {
            func_80043DF0((u8)press.port, 1);
        }
        if (press.key == 0x168)
        {
            func_80043DF0((u8)press.port, 0);
        }
    }
    func_80069484();
    return 1;
}

/* List of the minigames for the number of players */
void func_80044000(void)
{
    s16 players;
    s16 player;
    s16 i;

    func_80045B60();
    players = 0;
    for (player = 0; player < 4; player++)
    {
        if (func_80045EBC(player))
        {
            players++;
        }
    }
    D_8010518A = 0;
    D_80105190 = 0;
    for (i = 0; i < 26; i++)
    {
        if (D_800BBE7C[i].kind == -1)
        {
            continue;
        }
        if (!((D_800BBE7C[i].players >> (players - 1)) & 1))
        {
            continue;
        }
        if (D_800BBE7C[i].kind == 4 || D_800BBE7C[i].kind == 19)
        {
            if (func_80045E08(func_80045F64(0)) != 1)
            {
                continue;
            }
        }
        D_80105198[D_8010518A++] = i;
        if (D_800BBE7C[i].played)
        {
            D_80105190++;
        }
    }
}

/* Runs the current minigame until it ends */
s32 func_80044178(void)
{
    char path[192]; /* unused */
    Minigame *game = FindMinigame(func_80045B98());

    func_800463A4(game->id, 0);
    func_8001B3E4(&D_800E15A0);
    if (game->code != NULL)
    {
        LoadOverlay(game->code);
    }
#ifdef PLATFORM_PC
    pc_wide_minigame(game->id);
#endif
    func_8001B64C(game->layouts[0]);
    func_80075B48(32, game->events);
    func_80075FB4(10000, func_80017BA0, func_8001769C, 0);
    func_80075FB4(20000, func_80017600, func_80017194, 0);
    func_80075FB4(0xBEEF, func_80018B80, func_80017C44, 0);
    func_80072798(game->layouts[func_80046068()]);
    func_800760B4(func_80074144());
    func_80076F24(func_80018C6C);
    func_8001BB44();
    func_800143A4();
    func_800461D0(1);
    while (ReadControllers() && !func_8004202C() && !D_8010518C)
    {
        if (!func_800462F0())
        {
            func_80075E34(func_800771FC(), 0xE08, 0, 0, 0);
            func_80076C44();
        }
        if (func_8004202C() && func_80046328())
        {
            func_8005E264();
            func_8001431C();
            func_800142C8(0);
            break;
        }
        if (func_800462F0())
        {
            func_80014E24();
        }
        func_8005E264();
        func_80074104();
        func_8001B8A0();
    }
    func_8001B3E4(&D_800E15A0);
    func_800461D0(0);
    func_8005E80C();
    func_8001B9B4();
    func_8001B814();
    func_80076E40();
    func_800739E8();
#ifdef PLATFORM_PC
    pc_wide_minigame(-1);
#endif
    return 0;
}
