#include "slus_009.97/pads.h"

Packet D_8010E7B8[2];
s32 D_8010E7FC; /* unused; the layout leaves room for it */
s32 D_8010E800[2]; /* unused; the layout leaves room for it */
s32 D_8010E808[12];
s32 D_8010E838[12];
s16 D_8010E868[16];
s16 D_8010E888[16];
s16 D_8010E8A8[16];
s16 D_8010E8C8[16];
Pad D_8010E8E8[10];
s32 D_8010E9B0[2]; /* unused; the layout leaves room for it */
Pad D_8010E9B8[10];

s32 D_800BFA94 = 0;
s32 D_800BFA98 = 0;
Packet *D_800BFA9C[] = { D_8010E7B8, &D_8010E7B8[1] };

static inline void Send(s16 port, s16 kind, s16 key, s16 value)
{
    Press press;
    char pad[STACK_PAD(press)];

    press.device = DEVICE_PAD;
    press.port = port;
    press.kind = kind;
    press.key = key;
    press.unk8 = D_800BFA98;
    press.value = value;
    press.x = 0;
    press.y = 0;
    press.unk12 = 0;
    func_8006C6B4(&press);
}

static inline void SendButton(s16 port, s16 key, s16 value)
{
    Press press;
    char pad[STACK_PAD(press)];

    press.device = DEVICE_PAD;
    press.port = port;
    press.kind = 1;
    press.key = key;
    press.unk8 = D_800BFA98;
    press.value = value;
    press.x = 0;
    press.y = 0;
    press.unk12 = 0;
    func_8006C6B4(&press);
}

void func_80068A30(void)
{
}

s32 func_80068A38(Press *press)
{
    s32 found = func_8006C894(press);
    s32 button;

    if (found)
    {
        if (press->kind == 1)
        {
            button = 1 << (press->key - FIRST_BUTTON);
            if (press->value == 1)
            {
                D_8010E808[(s16)press->port] |= button;
                D_8010E838[(s16)press->port] |= button;
            }
            else
            {
                D_8010E808[(s16)press->port] &= ~button;
            }
        }
        else if (press->kind == 3)
        {
            D_8010E868[(s16)press->port] = press->x;
            D_8010E888[(s16)press->port] = press->y;
            D_8010E8A8[(s16)press->port] = press->x;
            D_8010E8C8[(s16)press->port] = press->y;
        }
        else if (press->kind == 0)
        {
            if (press->value == PAD_LOST)
            {
                D_8010E808[(s16)press->port] = 0;
                D_8010E838[(s16)press->port] = 0;
                D_8010E868[(s16)press->port] = 0;
                D_8010E888[(s16)press->port] = 0;
                D_8010E8A8[(s16)press->port] = 0;
                D_8010E8C8[(s16)press->port] = 0;
            }
        }
    }
    return found;
}

void func_80068C04(void)
{
    s32 i;
    s32 j;

    D_800BFA94 = 1;
    func_8006C98C();
    for (i = 0; i < 2; i++)
    {
        D_8010E808[i] = 0;
        D_8010E838[i] = 0;
        D_8010E868[i] = 0;
        D_8010E888[i] = 0;
        D_8010E8A8[i] = 0;
        D_8010E8C8[i] = 0;
    }
    for (j = 0; j < PADS; j++)
    {
        func_8005B888(&D_8010E8E8[j], 0, sizeof(Pad));
        func_8005B888(&D_8010E9B8[j], 0, sizeof(Pad));
    }
    PadInitMtap(&D_8010E7B8[0], &D_8010E7B8[1]);
    PadStartCom();
}

void func_80068D08(s16 port, Answer *answer)
{
    u16 buttons = ~answer->buttons;
    u32 changed;
    s32 i;

    if (D_8010E9B8[port].buttons != buttons)
    {
        changed = D_8010E9B8[port].buttons ^ buttons;
        if (D_8010E9B8[port].kind == 4)
        {
            changed &= 0xFFF9;
        }
        for (i = 0; changed != 0; i++, changed >>= 1)
        {
            if (changed & 1)
            {
                SendButton(port, FIRST_BUTTON + i, (buttons >> i) & 1);
            }
        }
    }
    D_8010E8E8[port].buttons = buttons;
}

#ifndef NON_MATCHING
INCLUDE_ASM("asm/slus_009.97/nonmatchings/pads", func_80068E38);
#else
void func_80068E38(void)
{
    s16 i;
    s32 k;
    s16 j;
    s16 port;
    s32 kind;
    Packet *packet;

    i = 0;
    next:
    {
        if (D_8010E7B8[i].status != 0)
        {
            if (D_8010E9B8[i].present)
            {
                if (D_8010E9B8[i].kind == 8)
                {
                    for (j = 0; j < 4; j++)
                    {
                        port = i * 4 + j + 2;
                        if (D_8010E9B8[port].present)
                        {
                            Send(port, 0, PAD_LOST, 0);
                            func_8005B888(&D_8010E8E8[port], 0, sizeof(Pad));
                        }
                    }
                }
                else
                {
                    Send(i, 0, PAD_LOST, 0);
                }
                func_8005B888(&D_8010E8E8[i], 0, sizeof(Pad));
            }
        }
        else
        {
            kind = D_8010E7B8[i].kind >> 4;
            switch (kind)
            {
                case 4:
                case 7:
                    if (D_8010E7B8[i].status == 0)
                    {
                        if (!D_8010E9B8[i].present)
                        {
                            Send(i, 0, PAD_FOUND, 0);
                            D_8010E8E8[i].present = 1;
                            D_8010E8E8[i].kind = kind;
                        }
                        if (kind != 7)
                        {
                            func_80068D08(i, (Answer *)&D_8010E7B8[i]);
                        }
                    }
                    break;
                case 8:
                    D_8010E8E8[i].present = 1;
                    D_8010E8E8[i].kind = kind;
                    packet = D_800BFA9C[i];
                    for (j = 0; j < 4; j++)
                    {
                        port = i * 4 + j + 2;
                        if (packet->answers[j].status == 0 && packet->answers[j].kind >> 4 != 0
                            && packet->answers[j].kind >> 4 != 8)
                        {
                            if (!D_8010E9B8[port].present)
                            {
                                Send(port, 0, PAD_FOUND, 0);
                                D_8010E8E8[port].present = 1;
                                D_8010E8E8[port].kind = packet->answers[j].kind >> 4;
                            }
                            if (D_8010E8E8[port].kind != 7)
                            {
                                func_80068D08(port, &packet->answers[j]);
                            }
                        }
                        else if (D_8010E9B8[port].present)
                        {
                            Send(port, 0, PAD_LOST, 0);
                            func_8005B888(&D_8010E8E8[port], 0, sizeof(Pad));
                        }
                    }
                    break;
            }
        }
    }
    i++;
    if (i < 2)
    {
        goto next;
    }
    for (k = 0; k < PADS; k++)
    {
        D_8010E9B8[k] = D_8010E8E8[k];
    }
}
#endif

s16 func_8006936C(s16 port, s16 stick)
{
    switch (stick)
    {
        case 381:
            return D_8010E868[port];
        case 382:
            return D_8010E8A8[port];
    }
    return 0;
}

s16 func_800693BC(s16 port, s16 stick)
{
    switch (stick)
    {
        case 381:
            return D_8010E888[port];
        case 382:
            return D_8010E8C8[port];
    }
    return 0;
}

s32 func_8006940C(void)
{
    return 0;
}

s32 func_80069414(s16 port, s16 key)
{
    s32 button = 1 << (key - FIRST_BUTTON);

    return (D_8010E808[port] & button) != 0;
}

s32 func_8006944C(s16 port, s16 key)
{
    s32 button = 1 << (key - FIRST_BUTTON);

    return (D_8010E838[port] & button) != 0;
}

void func_80069484(void)
{
    D_8010E838[0] = 0;
    D_8010E838[1] = 0;
}

void func_80069498(void)
{
    D_800BFA94 = 0;
    PadStopCom();
    func_8006C9B4();
}
