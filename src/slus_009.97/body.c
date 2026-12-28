#include "slus_009.97/body.h"

static inline void SetScaleX(Body *body, f32 scale)
{
    if (body->actor != NULL)
    {
        func_800133F0(body->actor, scale);
    }
}

static inline void SetScaleY(Body *body, f32 scale)
{
    if (body->actor != NULL)
    {
        func_800133F8(body->actor, scale);
    }
}

void func_800143BC(Body *body, Actor *actor)
{
    func_80014C20(body, 0);
    body->unk8 = 0.0f;
    func_80014960(body, 0);
    SetPrevious(body, NULL);
    SetNext(body, NULL);
    body->actor = actor;
    func_80014A10(body, 667.0f);
    func_80014A24(body, 0);
    func_80014810(body, 0);
    func_80010214(&body->scaleX, 1.0f, 1.0f);
    func_80014BF8(body, 0.0f);
    func_80010214(&body->scaleY, 1.0f, 1.0f);
    func_80014C00(body, 0.0f);
    func_80014B20(body, func_8001030C(&body->scaleX));
    func_80014B50(body, func_8001030C(&body->scaleY));
    func_800149D4(body, 0.0f);
    func_800149E8(body, 0.2f);
    func_800149FC(body, 0.0f);
    func_80014998(body, 0.0f);
    func_800149AC(body, 0.2f);
    func_800149C0(body, 1.125f);
    body->unk54 = 0;
    func_80014D34(body, 0.0f);
    func_80014D48(body, 0.0f);
    func_80014D5C(body, 0.0f, 0.0f);
    if (actor != NULL)
    {
        func_800134A8(actor, 1);
        func_800134BC(actor, 1);
        func_80014818(body, actor->position.x, actor->position.y);
    }
}

void func_8001457C(Body *body, f32 ticks)
{
    body->unk8 += ticks;
    if (body->unk1C == 0.0f && body->unk24 == 0.0f)
    {
        body->unk14 = body->position.x;
    }
    else
    {
        body->unk14 = func_80014D80(body, body->position.x, body->unk1C, body->unk24);
    }
    func_8001338C(body->actor, body->unk14);
    if (body->unk44 == 0.0f && body->unk4C == 0.0f)
    {
        body->unk18 = body->position.y;
    }
    else
    {
        body->unk18 = func_80014D80(body, body->position.y, body->unk44, body->unk4C);
    }
    func_80013394(body->actor, body->unk18);
    if (func_80014C08(body) != 0.0f || func_80014C14(body) != 0.0f)
    {
        func_80010250(&body->scaleX, func_80014C08(body) * func_80041FF0());
        func_80010250(&body->scaleY, func_80014C14(body) * func_80041FF0());
        func_80014B20(body, func_8001030C(&body->scaleX));
        func_80014B50(body, func_8001030C(&body->scaleY));
    }
    body->angle += body->spin * func_80041FF0();
    body->life -= ticks;
    if ((body->life <= 0.0f || !func_800134B0(body->actor)) && !body->unk6C)
    {
        func_80014960(body, 1);
        func_800134A8(body->actor, 0);
    }
}

void func_800147B8(Body *body)
{
}

s32 func_800147C0(Body *body)
{
    return body->unk54;
}

s32 func_800147CC(Body *body)
{
    AnimFrame *image = body->actor->image;

    return body->unk7C && func_80010190(image);
}

s32 func_80014804(Body *body)
{
    return body->unk7C;
}

void func_80014810(Body *body, s32 unk7C)
{
    body->unk7C = unk7C;
}

void func_80014818(Body *body, f32 x, f32 y)
{
    body->unk8 = 0.0f;
    body->position.x = x;
    body->position.y = y;
    if (body->actor != NULL)
    {
        func_80013364(body->actor, x, y);
    }
}

void func_80014850(Body *body, f32 x, f32 y)
{
    body->position.x = x;
    body->position.y = y;
    if (body->actor != NULL)
    {
        func_80013364(body->actor, x, y);
    }
}

void func_80014880(Body *body, f32 x)
{
    body->position.x = x;
    if (body->actor != NULL)
    {
        func_8001338C(body->actor, x);
    }
}

void func_800148B0(Body *body, f32 y)
{
    body->position.y = y;
    if (body->actor != NULL)
    {
        func_80013394(body->actor, y);
    }
}

void func_800148E0(Body *body, f32 x, f32 y)
{
    body->position.x = x;
    body->position.y = y;
    body->unk14 = x;
    body->unk18 = y;
    if (body->actor != NULL)
    {
        func_80013364(body->actor, x, y);
    }
}

f32 func_80014918(Body *body)
{
    return body->unk14;
}

f32 func_80014924(Body *body)
{
    return body->unk18;
}

void func_80014930(Body *body, f32 *x, f32 *y)
{
    if (x != NULL)
    {
        *x = body->unk14;
    }
    if (y != NULL)
    {
        *y = body->unk18;
    }
}

void func_80014960(Body *body, s32 unk0)
{
    body->unk0 = unk0;
    if (unk0)
    {
        func_800134BC(body->actor, 0);
    }
}

s32 func_8001498C(Body *body)
{
    return body->unk0;
}

void func_80014998(Body *body, f32 unk44)
{
    body->unk44 = unk44;
}

f32 func_800149A0(Body *body)
{
    return body->unk44;
}

void func_800149AC(Body *body, f32 unk48)
{
    body->unk48 = unk48;
}

f32 func_800149B4(Body *body)
{
    return body->unk48;
}

void func_800149C0(Body *body, f32 unk4C)
{
    body->unk4C = unk4C;
}

f32 func_800149C8(Body *body)
{
    return body->unk4C;
}

void func_800149D4(Body *body, f32 unk1C)
{
    body->unk1C = unk1C;
}

f32 func_800149DC(Body *body)
{
    return body->unk1C;
}

void func_800149E8(Body *body, f32 unk20)
{
    body->unk20 = unk20;
}

f32 func_800149F0(Body *body)
{
    return body->unk20;
}

void func_800149FC(Body *body, f32 unk24)
{
    body->unk24 = unk24;
}

f32 func_80014A04(Body *body)
{
    return body->unk24;
}

void func_80014A10(Body *body, f32 life)
{
    body->life = life;
}

f32 func_80014A18(Body *body)
{
    return body->life;
}

void func_80014A24(Body *body, s32 unk6C)
{
    body->unk6C = unk6C;
}

s32 func_80014A2C(Body *body)
{
    return body->unk6C;
}

void func_80014A38(Body *body)
{
    if (body->unk44 > body->unk48)
    {
        body->unk44 = body->unk48;
    }
    else if (body->unk44 < -body->unk48)
    {
        body->unk44 = -body->unk48;
    }
}

void func_80014AAC(Body *body)
{
    if (body->unk1C > body->unk20)
    {
        body->unk1C = body->unk20;
    }
    else if (body->unk1C < -body->unk20)
    {
        body->unk1C = -body->unk20;
    }
}

void func_80014B20(Body *body, f32 scale)
{
    SetScaleX(body, scale);
}

void func_80014B50(Body *body, f32 scale)
{
    SetScaleY(body, scale);
}

f32 func_80014B80(Body *body)
{
    if (body->actor != NULL)
    {
        return func_80013400(body->actor);
    }
    return 1.0f;
}

f32 func_80014BBC(Body *body)
{
    if (body->actor != NULL)
    {
        return func_8001340C(body->actor);
    }
    return 1.0f;
}

void func_80014BF8(Body *body, f32 speed)
{
    body->widenSpeed = speed;
}

void func_80014C00(Body *body, f32 speed)
{
    body->growSpeed = speed;
}

f32 func_80014C08(Body *body)
{
    return body->widenSpeed;
}

f32 func_80014C14(Body *body)
{
    return body->growSpeed;
}

void func_80014C20(Body *body, s32 unk70)
{
    body->unk70 = unk70;
}

s32 func_80014C28(Body *body)
{
    return body->unk70;
}

f32 func_80014C34(Body *body)
{
    return body->unk44 + body->unk4C * (body->unk8 * 0.001f);
}

void func_80014C80(Body *body, f32 from, f32 to)
{
    func_80010214(&body->scaleX, from, to);
    func_80010214(&body->scaleY, from, to);
    SetScaleX(body, func_8001030C(&body->scaleX));
    SetScaleY(body, func_8001030C(&body->scaleY));
}

void func_80014D28(Body *body)
{
    body->unk54 = 1;
}

void func_80014D34(Body *body, f32 angle)
{
    body->angle = angle;
}

f32 func_80014D3C(Body *body)
{
    return body->angle;
}

void func_80014D48(Body *body, f32 spin)
{
    body->spin = spin;
}

f32 func_80014D50(Body *body)
{
    return body->spin;
}

void func_80014D5C(Body *body, f32 unk60, f32 unk64)
{
    body->unk60 = unk60;
    body->unk64 = unk64;
}

f32 func_80014D68(Body *body)
{
    return body->unk60;
}

f32 func_80014D74(Body *body)
{
    return body->unk64;
}

f32 func_80014D80(Body *body, f32 position, f32 speed, f32 acceleration)
{
    f32 time = body->unk8 * 0.001f;

    return position + speed * time + acceleration * 0.5f * (time * time);
}
