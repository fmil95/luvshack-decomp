#include "slus_009.97/camera.h"

Side D_800BF644[] =
{
    { 3, 1, 5, 7 },
    { 7, 5, 4, 6 },
    { 6, 4, 0, 2 },
    { 2, 0, 1, 3 },
    { 2, 3, 7, 6 },
    { 5, 1, 0, 4 },
};

static inline void ClearBorder(Camera *camera)
{
    camera->rotation.m[3][0] = 0.0f;
    camera->rotation.m[3][1] = 0.0f;
    camera->rotation.m[3][2] = 0.0f;
    camera->rotation.m[0][3] = 0.0f;
    camera->rotation.m[1][3] = 0.0f;
    camera->rotation.m[2][3] = 0.0f;
    camera->rotation.m[3][3] = 1.0f;
}

static inline void Transform(Matrix *m, Vector *to, Vector *from)
{
    f32 x = from->x;
    f32 y = from->y;
    f32 z = from->z;

    to->x = m->m[0][0] * x + m->m[1][0] * y + m->m[2][0] * z + m->m[3][0];
    to->y = m->m[0][1] * x + m->m[1][1] * y + m->m[2][1] * z + m->m[3][1];
    to->z = m->m[0][2] * x + m->m[1][2] * y + m->m[2][2] * z + m->m[3][2];
}

static inline void UpdateZoom(Camera *camera)
{
    f32 width;
    f32 height;

    if (camera->flags & CAMERA_ZOOM)
    {
        width = camera->right - camera->left;
        height = camera->bottom - camera->top;
        camera->zoomX = 1.0f / func_80056A64(camera->fieldOfView * 0.5f);
        camera->zoomY = camera->zoomX / camera->aspect * (width / height);
        camera->flags &= ~CAMERA_ZOOM;
    }
}

/* Cuts a side of a box with the four planes; 1 if something is left */
static inline s32 FaceVisible(Vector *face, s32 *count, Vector *normals, f32 *distances)
{
    Vector *first;
    Vector *second;

    func_80060250();
    first = func_8005FBAC(*count * 3 * sizeof(Vector));
    second = func_8005FBAC(*count * 3 * sizeof(Vector));
    func_800546F8(first, count, face, *count, normals[0].x, normals[0].y, normals[0].z, distances[0]);
    if (*count == 0)
    {
        func_8005FD44();
        return 0;
    }
    func_800546F8(second, count, first, *count, normals[1].x, normals[1].y, normals[1].z, distances[1]);
    if (*count == 0)
    {
        func_8005FD44();
        return 0;
    }
    func_800546F8(first, count, second, *count, normals[3].x, normals[3].y, normals[3].z, distances[3]);
    if (*count == 0)
    {
        func_8005FD44();
        return 0;
    }
    func_800546F8(second, count, first, *count, normals[2].x, normals[2].y, normals[2].z, distances[2]);
    if (*count == 0)
    {
        func_8005FD44();
        return 0;
    }
    func_8005FD44();
    return 1;
}

void func_800614E4(Camera *camera)
{
    f32 x;
    f32 y;
    f32 z;
    s32 i;

    if (--camera->count <= 0)
    {
        x = y = z = 0.0f;
        for (i = 0; i < 3; i++)
        {
            x += camera->rotation.m[0][i] * camera->rotation.m[0][i];
            y += camera->rotation.m[1][i] * camera->rotation.m[1][i];
            z += camera->rotation.m[2][i] * camera->rotation.m[2][i];
        }
        x = 1.0f / func_80056478(x);
        y = 1.0f / func_80056478(y);
        z = 1.0f / func_80056478(z);
        for (i = 0; i < 3; i++)
        {
            camera->rotation.m[0][i] *= x;
            camera->rotation.m[1][i] *= y;
            camera->rotation.m[2][i] *= z;
        }
        func_80055474(&camera->rotation);
        ClearBorder(camera);
        camera->count = 500;
        camera->flags |= CAMERA_MOVED;
    }
}

void func_800616D0(Camera *camera, s32 toSpace, Vector *to, s32 fromSpace, Vector *from)
{
    Vector world;
    char pad[STACK_PAD(world)];
    Matrix m;

    if (fromSpace == toSpace)
    {
        COPY(to, from);
        return;
    }
    if (fromSpace == SPACE_WORLD && toSpace == SPACE_CAMERA)
    {
        func_80063860(camera, &m);
        Transform(&m, to, from);
    }
    else if (fromSpace == SPACE_CAMERA && toSpace == SPACE_WORLD)
    {
        func_800639A8(camera, &m);
        Transform(&m, to, from);
    }
    else
    {
        switch (fromSpace)
        {
            case SPACE_WORLD:
                world = *from;
                break;
            case SPACE_CAMERA:
                func_800639A8(camera, &m);
                func_80056258(&m, &world, from, 1);
                break;
        }
        switch (toSpace)
        {
            case SPACE_WORLD:
                *to = world;
                break;
            case SPACE_CAMERA:
                func_80063860(camera, &m);
                func_80056258(&m, to, &world, 1);
                break;
        }
    }
}

void func_80061930(Camera *camera, f32 *centerX, f32 *scaleX, f32 *centerY, f32 *scaleY)
{
    if (camera->flags & CAMERA_PROJECTION)
    {
        f32 zoomX;
        f32 zoomY;

        UpdateZoom(camera);
        zoomX = camera->zoomX;
        zoomY = camera->zoomY;
        camera->centerX = (camera->right + camera->left) * 0.5f;
        camera->centerY = (camera->top + camera->bottom) * 0.5f;
        camera->scaleX = -zoomX * ((camera->right - camera->left) * 0.5f);
        camera->scaleY = -zoomY * ((camera->bottom - camera->top) * 0.5f);
        camera->scaleY /= camera->aspect;
        camera->flags &= ~CAMERA_PROJECTION;
    }
    *centerX = camera->centerX;
    *centerY = camera->centerY;
    *scaleX = camera->scaleX;
    *scaleY = camera->scaleY;
}

void func_80061B34(Camera *camera, s32 space, Vector *top, f32 *topDistance, Vector *bottom, f32 *bottomDistance,
                   Vector *left, f32 *leftDistance, Vector *right, f32 *rightDistance)
{
    if (camera->flags & CAMERA_PLANES || camera->planeSpace != space)
    {
        Vector origin = { 0 };
        char pad[STACK_PAD(origin)];
        f32 zoomX;
        f32 zoomY;
        f32 lengthX;
        f32 lengthY;

        UpdateZoom(camera);
        zoomX = camera->zoomX;
        zoomY = camera->zoomY;
        lengthX = 1.0f / func_80056478(zoomX * zoomX + 1.0f);
        lengthY = 1.0f / func_80056478(zoomY * zoomY + 1.0f);
        camera->planes[0].x = 0.0f;
        camera->planes[0].y = -zoomY * lengthY;
        camera->planes[0].z = lengthY;
        camera->planes[1].x = 0.0f;
        camera->planes[1].y = zoomY * lengthY;
        camera->planes[1].z = lengthY;
        camera->planes[2].x = -zoomX * lengthX;
        camera->planes[2].y = 0.0f;
        camera->planes[2].z = lengthX;
        camera->planes[3].x = zoomX * lengthX;
        camera->planes[3].y = 0.0f;
        camera->planes[3].z = lengthX;
        func_800616D0(camera, space, &camera->planes[0], SPACE_CAMERA, &camera->planes[0]);
        func_800616D0(camera, space, &camera->planes[1], SPACE_CAMERA, &camera->planes[1]);
        func_800616D0(camera, space, &camera->planes[2], SPACE_CAMERA, &camera->planes[2]);
        func_800616D0(camera, space, &camera->planes[3], SPACE_CAMERA, &camera->planes[3]);
        func_800616D0(camera, space, &origin, SPACE_CAMERA, &origin);
        func_80056D54(&camera->planes[0], &camera->planes[0], &origin);
        func_80056D54(&camera->planes[1], &camera->planes[1], &origin);
        func_80056D54(&camera->planes[2], &camera->planes[2], &origin);
        func_80056D54(&camera->planes[3], &camera->planes[3], &origin);
        camera->distances[0] = -DOT(&camera->planes[0], &origin);
        camera->distances[1] = -DOT(&camera->planes[1], &origin);
        camera->distances[2] = -DOT(&camera->planes[2], &origin);
        camera->distances[3] = -DOT(&camera->planes[3], &origin);
        camera->planeSpace = space;
        camera->flags &= ~CAMERA_PLANES;
    }
    COPY(top, &camera->planes[0]);
    COPY(bottom, &camera->planes[1]);
    COPY(left, &camera->planes[2]);
    COPY(right, &camera->planes[3]);
    *topDistance = camera->distances[0];
    *bottomDistance = camera->distances[1];
    *leftDistance = camera->distances[2];
    *rightDistance = camera->distances[3];
}

void func_80062054(Camera *camera, s32 space, Vector *a, Vector *b, Vector *c, Vector *d)
{
    if (camera->flags & CAMERA_CORNERS || camera->cornerSpace != space)
    {
        Vector origin;
        char pad[STACK_PAD(origin)];
        f32 zoomX;
        f32 zoomY;
        f32 x;
        f32 y;
        f32 z;

        UpdateZoom(camera);
        zoomX = camera->zoomX;
        zoomY = camera->zoomY;
        y = 1.0f / zoomY;
        x = 1.0f / zoomX;
        z = 1.0f / func_80056478(x * x + y * y + 1.0f);
        x *= z;
        y *= z;
        SET(&camera->corners[0], x, y, z);
        SET(&camera->corners[2], -x, y, z);
        SET(&camera->corners[1], x, -y, z);
        SET(&camera->corners[3], -x, -y, z);
        origin.x = origin.y = origin.z = 0.0f;
        func_800616D0(camera, space, &camera->corners[0], SPACE_CAMERA, &camera->corners[0]);
        func_800616D0(camera, space, &camera->corners[2], SPACE_CAMERA, &camera->corners[2]);
        func_800616D0(camera, space, &camera->corners[1], SPACE_CAMERA, &camera->corners[1]);
        func_800616D0(camera, space, &camera->corners[3], SPACE_CAMERA, &camera->corners[3]);
        func_800616D0(camera, space, &origin, SPACE_CAMERA, &origin);
        func_80056D54(&camera->corners[0], &camera->corners[0], &origin);
        func_80056D54(&camera->corners[2], &camera->corners[2], &origin);
        func_80056D54(&camera->corners[1], &camera->corners[1], &origin);
        func_80056D54(&camera->corners[3], &camera->corners[3], &origin);
        camera->cornerSpace = space;
        camera->flags &= ~CAMERA_CORNERS;
    }
    COPY(a, &camera->corners[0]);
    COPY(b, &camera->corners[2]);
    COPY(c, &camera->corners[1]);
    COPY(d, &camera->corners[3]);
}

s32 func_800623D4(Camera *camera, s32 space, Vector *position)
{
    Vector v;
    char pad[STACK_PAD(v)];
    f32 zoomX;
    f32 zoomY;

    func_800616D0(camera, SPACE_CAMERA, &v, space, position);
    UpdateZoom(camera);
    zoomX = camera->zoomX;
    zoomY = camera->zoomY;
    if (v.z < camera->nearest)
    {
        return 0;
    }
    if (v.z > camera->farthest)
    {
        return 0;
    }
    if (v.x * zoomX > v.z)
    {
        return 0;
    }
    if (-v.x * zoomX > v.z)
    {
        return 0;
    }
    if (v.y * zoomY > v.z)
    {
        return 0;
    }
    return !(-v.y * zoomY > v.z);
}

inline void func_800630CC(Camera *camera)
{
    s32 width = 160;
    s32 height = 120;

    func_8005E7DC(&width, &height);
    func_8005B888(camera, 0, sizeof(Camera));
    func_80056C74(&camera->position);
    func_800575C8(&camera->rotation);
    camera->count = 500;
    camera->left = 0;
    camera->top = 0;
    camera->right = width - 1;
    camera->bottom = height - 1;
    camera->aspect = (f32)width / (f32)height * 0.75f;
    camera->fieldOfView = PI / 3;
    camera->nearest = 10.0f;
    camera->farthest = 10000.0f;
    camera->flags = 0xFF;
    camera->unk0 = 0;
}

inline void func_800631B4(Camera *camera)
{
    func_8005B888(camera, 0, sizeof(Camera));
}

inline void func_800631D8(Camera *to, Camera *from)
{
    *to = *from;
}

inline void func_80063214(Camera *camera, s32 left, s32 top, s32 right, s32 bottom)
{
    camera->left = left;
    camera->top = top;
    camera->right = right;
    camera->bottom = bottom;
    camera->flags |= CAMERA_PROJECTION | CAMERA_ZOOM;
}

inline void func_80063238(Camera *camera, s32 width, s32 height)
{
    camera->aspect = (f32)width / (f32)height * 0.75f;
    camera->flags |= CAMERA_PROJECTION | CAMERA_ZOOM;
}

inline void func_800632A8(Camera *camera, f32 angle)
{
    camera->fieldOfView = angle;
    if (camera->fieldOfView < PI / 180)
    {
        camera->fieldOfView = PI / 180;
    }
    if (camera->fieldOfView > PI / 2)
    {
        camera->fieldOfView = PI / 2;
    }
    camera->flags |= CAMERA_PROJECTION | CAMERA_ZOOM | CAMERA_PLANES | CAMERA_CORNERS;
}

inline void func_80063320(Camera *camera, f32 nearest, f32 farthest)
{
    camera->nearest = nearest < 10.0f ? 10.0f : nearest;
    camera->farthest = farthest;
}

inline void func_80063388(Camera *camera, f32 *angle)
{
    *angle = camera->fieldOfView;
}

inline void func_80063394(Camera *camera, f32 *angle)
{
    f32 half = func_80053A7C(func_80056A64(camera->fieldOfView * 0.5f) * (camera->bottom - camera->top)
                             / (camera->right - camera->left));

    *angle = half + half;
}

inline void func_80063438(Camera *camera, f32 *nearest, f32 *farthest)
{
    *nearest = camera->nearest;
    *farthest = camera->farthest;
}

inline void func_80063450(Camera *camera, s32 *left, s32 *top, s32 *right, s32 *bottom)
{
    *left = camera->left;
    *top = camera->top;
    *bottom = camera->bottom;
    *right = camera->right;
}

inline void func_80063480(Camera *camera, s32 space, Vector *position)
{
    func_800616D0(camera, SPACE_WORLD, &camera->position, space, position);
    camera->flags |= CAMERA_MOVED;
}

inline void func_800634C0(Camera *camera, s32 space, Vector *step)
{
    Vector move;
    char pad[STACK_PAD(move)];

    switch (space)
    {
        case SPACE_WORLD:
            move = *step;
            break;
        case SPACE_CAMERA:
            func_80056258(&camera->rotation, &move, step, 1);
            break;
    }
    func_80056CE0(&camera->position, &camera->position, &move);
    func_800614E4(camera);
    camera->flags |= CAMERA_MOVED;
}

inline void func_80063544(Camera *camera, Vector *position)
{
    COPY(position, &camera->position);
}

inline void func_80063568(Camera *camera, s32 space, f32 x, f32 y, f32 z)
{
    func_800575C8(&camera->rotation);
    func_80063718(camera, space, AXIS_Z, z);
    func_80063718(camera, space, AXIS_X, x);
    func_80063718(camera, space, AXIS_Y, y);
}

inline void func_800635FC(Camera *camera, s32 space, s32 axis, f32 angle)
{
    Matrix turn;
    Vector position;
    char pad[STACK_PAD(position)];

    func_800575C8(&turn);
    switch (axis)
    {
        case AXIS_X:
            func_80057820(&turn, angle);
            break;
        case AXIS_Y:
            func_800578C8(&turn, angle);
            break;
        case AXIS_Z:
            func_80057970(&turn, angle);
            break;
    }
    if (space == SPACE_WORLD)
    {
        position = camera->position;
        func_80056258(&turn, &camera->position, &position, 1);
        func_80057C8C(&camera->rotation, &turn);
    }
    else if (space == SPACE_CAMERA)
    {
        func_80057CAC(&camera->rotation, &turn);
    }
    func_800614E4(camera);
    camera->flags |= CAMERA_MOVED;
}

inline void func_80063718(Camera *camera, s32 space, s32 axis, f32 angle)
{
    Matrix turn;

    if (space == SPACE_WORLD)
    {
        switch (axis)
        {
            case AXIS_X:
                func_80057820(&camera->rotation, angle);
                break;
            case AXIS_Y:
                func_800578C8(&camera->rotation, angle);
                break;
            case AXIS_Z:
                func_80057970(&camera->rotation, angle);
                break;
        }
    }
    else if (space == SPACE_CAMERA)
    {
        func_800575C8(&turn);
        switch (axis)
        {
            case AXIS_X:
                func_80057820(&turn, angle);
                break;
            case AXIS_Y:
                func_800578C8(&turn, angle);
                break;
            case AXIS_Z:
                func_80057970(&turn, angle);
                break;
        }
        func_80057CAC(&camera->rotation, &turn);
    }
    func_800614E4(camera);
    camera->flags |= CAMERA_MOVED;
}

inline void func_80063860(Camera *camera, Matrix *view)
{
    Matrix move;
    Vector back;
    char pad[STACK_PAD(back)];

    if (camera->flags & CAMERA_VIEW)
    {
        back = camera->position;
        func_80056E30(&back, &back);
        ClearBorder(camera);
        camera->view = camera->rotation;
        func_80057608(&camera->view);
        func_800575C8(&move);
        func_80057A2C(&move, &back);
        func_80057CAC(&camera->view, &move);
        camera->flags &= ~CAMERA_VIEW;
    }
    *view = camera->view;
}

inline void func_800639A8(Camera *camera, Matrix *world)
{
    if (camera->flags & CAMERA_WORLD)
    {
        ClearBorder(camera);
        camera->world = camera->rotation;
        func_80057A74(&camera->world, &camera->position);
        camera->flags &= ~CAMERA_WORLD;
    }
    *world = camera->world;
}

inline void func_80063A94(Camera *camera, f32 *zoomX, f32 *zoomY)
{
    UpdateZoom(camera);
    *zoomX = camera->zoomX;
    *zoomY = camera->zoomY;
}

inline void func_80063B80(Camera *camera, s32 space, Vector *position, Vector *screen)
{
    Vector v;
    char pad[STACK_PAD(v)];
    f32 centerX;
    f32 scaleX;
    f32 centerY;
    f32 scaleY;

    func_800616D0(camera, SPACE_CAMERA, &v, space, position);
    func_80061930(camera, &centerX, &scaleX, &centerY, &scaleY);
    func_8005435C(screen, &v, 1, centerX, scaleX, centerY, scaleY);
}

inline void func_80063C0C(Camera *camera, s32 space, Vector *target)
{
    Vector direction;
    char pad[STACK_PAD(direction)];
    Vector world;
    char pad2[STACK_PAD(world)];
    f32 angleX;
    f32 angleY;

    func_800616D0(camera, SPACE_WORLD, &world, space, target);
    func_80056D54(&direction, &world, &camera->position);
    func_800572E8(&direction, &angleX, &angleY);
    func_800575C8(&camera->rotation);
    func_80057820(&camera->rotation, angleX);
    func_800578C8(&camera->rotation, angleY);
    camera->count = 500;
    camera->flags |= CAMERA_MOVED;
}

inline void func_80063CA4(Camera *camera, f32 *angleX, f32 *angleY)
{
    Vector origin = { 0 };
    char pad[STACK_PAD(origin)];
    Vector ahead = { 0.0f, 0.0f, 1.0f };
    char pad2[STACK_PAD(ahead)];

    func_800616D0(camera, SPACE_WORLD, &ahead, SPACE_CAMERA, &ahead);
    func_800616D0(camera, SPACE_WORLD, &origin, SPACE_CAMERA, &origin);
    func_80056D54(&ahead, &ahead, &origin);
    func_800572E8(&ahead, angleX, angleY);
}

inline f32 func_80063D74(Camera *camera, Vector *position, f32 size)
{
    Vector v;
    char pad[STACK_PAD(v)];
    f32 centerX;
    f32 scaleX;
    f32 centerY;
    f32 scaleY;
    f32 height;

    func_800616D0(camera, SPACE_CAMERA, &v, SPACE_WORLD, position);
    func_80061930(camera, &centerX, &scaleX, &centerY, &scaleY);
    if (v.z < 10.0f)
    {
        v.z = 10.0f;
    }
    height = camera->bottom - camera->top + 1;
    return -scaleY * size / v.z / height * 100.0f;
}

inline f32 func_80063E48(Camera *camera, Vector *position, f32 size, f32 wanted)
{
    f32 now = func_80063D74(camera, position, size);

    if (now == 0.0f)
    {
        return 0.0f;
    }
    return wanted / now;
}

s32 func_8006258C(Camera *camera, s32 space, Vector *position, f32 radius)
{
    Vector v;
    char pad[STACK_PAD(v)];
    f32 zoomX;
    f32 zoomY;
    f32 margin;
    f32 angle;

    func_800616D0(camera, SPACE_CAMERA, &v, space, position);
    UpdateZoom(camera);
    zoomX = camera->zoomX;
    zoomY = camera->zoomY;
    if (v.z + radius < camera->nearest)
    {
        return 0;
    }
    if (v.z - radius > camera->farthest)
    {
        return 0;
    }
    func_80063388(camera, &angle);
    margin = radius / func_800569F4(PI / 2 - angle * 0.5f);
    if (v.x * zoomX > v.z + margin)
    {
        return 0;
    }
    if (-v.x * zoomX > v.z + margin)
    {
        return 0;
    }
    func_80063394(camera, &angle);
    margin = radius / func_800569F4(PI / 2 - angle * 0.5f);
    if (v.y * zoomY > v.z + margin)
    {
        return 0;
    }
    return !(-v.y * zoomY > v.z + margin);
}

#ifndef NON_MATCHING
INCLUDE_ASM("asm/slus_009.97/nonmatchings/camera", func_80062890);
#else
s32 func_80062890(Camera *camera, Vector *box)
{
    Vector face[4];
    char pad5[STACK_PAD(face)];
    Vector normals[4];
    char pad0[STACK_PAD(normals)];
    f32 distances[4];
    char pad1[STACK_PAD(distances)];
    Vector center;
    char pad2[STACK_PAD(center)];
    Vector *last = &box[7];

    SET(&center, (box->x + last->x) * 0.5f, (box->y + last->y) * 0.5f, (box->z + last->z) * 0.5f);
    if (func_800623D4(camera, SPACE_WORLD, &center))
    {
        return 1;
    }
    func_80061B34(camera, SPACE_WORLD, &normals[2], &distances[2], &normals[3], &distances[3], &normals[0],
                  &distances[0], &normals[1], &distances[1]);
    {
        u8 inside[8] = { 0 };
        char pad3[STACK_PAD(inside)];
        u8 outside[4] = { 0 };
        char pad4[STACK_PAD(outside)];
        s32 count;
        Side *side;
        s32 i;
        s32 j;

        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 8; j++)
            {
                if (normals[i].x * box[j].x + normals[i].y * box[j].y + normals[i].z * box[j].z + distances[i]
                    >= 0.0f)
                {
                    inside[j]++;
                }
                else
                {
                    outside[i]++;
                }
            }
            if (outside[i] == 8)
            {
                return 0;
            }
        }
        for (i = 0; i < 8; i++)
        {
            if (inside[i] == 4)
            {
                return 1;
            }
        }
        for (i = 0, side = D_800BF644; i < 6; i++, side++)
        {
            face[0] = box[side->a];
            face[1] = box[side->b];
            face[2] = box[side->c];
            face[3] = box[side->d];
            count = 4;
            if (FaceVisible(face, &count, normals, distances) == 1)
            {
                return 1;
            }
        }
        return 0;
    }
}
#endif

s32 func_80062D74(Camera *camera, Vector *low, Vector *high)
{
    Vector box[8];
    char pad[STACK_PAD(box)];
    Vector position;
    char pad2[STACK_PAD(position)];

    position = camera->position;
    if (position.x >= low->x && position.x <= high->x && position.y >= low->y && position.y <= high->y
        && position.z >= low->z && position.z <= high->z)
    {
        return 1;
    }
    SET(&box[0], low->x, low->y, low->z);
    SET(&box[1], low->x, low->y, high->z);
    SET(&box[2], low->x, high->y, low->z);
    SET(&box[3], low->x, high->y, high->z);
    SET(&box[4], high->x, low->y, low->z);
    SET(&box[5], high->x, low->y, high->z);
    SET(&box[6], high->x, high->y, low->z);
    SET(&box[7], high->x, high->y, high->z);
    return func_80062890(camera, box);
}

void func_80062EDC(Camera *camera, Vector *target, f32 distance, f32 angleX, f32 angleY)
{
    Vector position;
    char pad[STACK_PAD(position)];

    SET(&position, 0.0f, 0.0f, distance);
    func_80063480(camera, SPACE_WORLD, &position);
    func_800635FC(camera, SPACE_WORLD, AXIS_X, angleX);
    func_800635FC(camera, SPACE_WORLD, AXIS_Y, angleY);
    func_800634C0(camera, SPACE_WORLD, target);
    func_80063C0C(camera, SPACE_WORLD, target);
}
