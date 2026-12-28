#include "slus_009.97/box.h"
#include "slus_009.97/maths.h"

void func_800114F0(Box *box, Node *parent, Node *node)
{
    if (parent == NULL || node == NULL)
    {
        box->left = 0.0f;
        box->top = 0.0f;
        box->right = 0.0f;
        box->bottom = 0.0f;
    }
    else
    {
        box->left = ((f32)node->x - (f32)parent->x) * D_800E08B0.scaleX;
        box->top = ((f32)node->y - (f32)parent->y) * D_800E08B0.scaleY;
        box->right = box->left + node->width * D_800E08B0.scaleX;
        box->bottom = box->top + node->height * D_800E08B0.scaleY;
    }
}

void func_80011624(Box *box, f32 left, f32 right, f32 top, f32 bottom)
{
    box->left = left;
    box->right = right;
    box->top = top;
    box->bottom = bottom;
}

void func_8001163C(Box *box, Node *node)
{
    if (node == NULL)
    {
        box->left = 0.0f;
        box->top = 0.0f;
        box->right = 0.0f;
        box->bottom = 0.0f;
    }
    else
    {
        box->left = 0.0f;
        box->top = 0.0f;
        box->right = node->width * D_800E08B0.scaleX;
        box->bottom = node->height * D_800E08B0.scaleY;
    }
}

s32 func_800116D0(Box *a, Box *b)
{
    f32 x = b->left - a->left;
    f32 y = b->top - a->top;

    if (x > func_800117C4(a) || y > func_800117F8(a))
    {
        return 0;
    }
    if (x + func_800117C4(b) < 0.0f)
    {
        return 0;
    }
    if (y + func_800117F8(b) < 0.0f)
    {
        return 0;
    }
    return 1;
}

f32 func_800117C4(Box *box)
{
    return func_800568B8(box->right - box->left);
}

f32 func_800117F8(Box *box)
{
    return func_800568B8(box->top - box->bottom);
}

void func_8001182C(Point *point)
{
    point->x = 0.0f;
    point->y = 0.0f;
}

void func_8001183C(Point *point, f32 x, f32 y)
{
    point->x = x;
    point->y = y;
}
