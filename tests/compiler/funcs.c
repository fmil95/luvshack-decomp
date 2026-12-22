/* Small functions used to identify the original compiler. See compare.py.
 * Struct layouts are placeholders: only the offsets matter here. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;

typedef struct { char data[0x1C]; } Sprite;

/* rodeo: empty loop, 16-bit counter. Known miss: GCC reverses this loop into a
 * countdown, the original counts up. */
typedef struct { char pad[0x1AC]; int value; } Unk1;
void func_800C3724(Unk1 *p, int value) {
    s16 i;
    p->value = value;
    i = 0;
    do {
        i++;
    } while (i < 10);
}

/* beefcake: count entries of a zero-terminated table */
extern int D_800C5E8C[];
int func_800C524C(void) {
    s16 i = 0;
    int entry;
    do {
        entry = D_800C5E8C[i];
        i++;
    } while (entry != 0);
    return i;
}

/* main: linked list search */
typedef struct Node { int value; int id; struct Node *next; } Node;
int func_80018570(Node *n, u16 id) {
    do {
        if (n->id == id) {
            return n->value;
        }
        n = n->next;
    } while (n != 0);
    return 0;
}

/* rodeo: counted loop with calls */
typedef struct { char pad[0x4D4]; Sprite arr[3]; char pad2[0x81C - 0x528]; Sprite one; } Unk4;
extern void func_8001BB20(Unk4 *);
extern void func_8001015C(void *);
void func_800C305C(Unk4 *p) {
    int i;
    func_8001BB20(p);
    func_8001015C(&p->one);
    for (i = 0; i < 3; i++) {
        func_8001015C(&p->arr[i]);
    }
}

/* roundup: 8-bit counter */
typedef struct { char pad[0x5808]; Sprite arr[9]; } Unk5;
void func_800D1AB0(Unk5 *p) {
    Sprite *arr = p->arr;
    u8 i;
    for (i = 0; i < 9; i++) {
        func_8001015C(&arr[i]);
    }
}

/* anal: soft float and signed modulo */
extern int func_8005B230(void);
float func_800C56F0(float lo, float hi) {
    float range = (hi - lo) * 1000.0f;
    return func_8005B230() % (int)range;
}

/* main: multiply */
int *func_80015CC0(int *in, int *out) {
    *out = in[0] * in[1];
    return in + 2;
}

/* main: sort callback */
typedef struct { char pad[0x1C]; s16 key; } Inner;
typedef struct { int unk0; Inner *inner; } Outer;
int func_8001580C(Outer **a, Outer **b) {
    Inner *x = (*a)->inner;
    Inner *y = (*b)->inner;
    int ret = 1;
    if (x->key > y->key) {
        ret = -1;
    }
    return ret;
}

/* main: short-circuit condition, 16-bit field */
typedef struct { char pad[0xE]; u16 kind; } Unk9;
typedef struct { char pad[0x28]; Unk9 *obj; char pad2[0x88]; int unkB4; } Unk9b;
extern void func_80071584(Unk9 *, int);
void func_800134BC(Unk9b *p, int v) {
    p->unkB4 = v;
    if (p->obj != 0 && p->obj->kind != 10000) {
        func_80071584(p->obj, v);
    }
}

/* whack: global variable */
extern int D_800C39CC;
extern void func_800C2EBC(void);
extern void func_80059B40(int);
int func_800C3390(void) {
    func_800C2EBC();
    func_80059B40(D_800C39CC);
    D_800C39CC = 0;
    return 0;
}

/* main: simple condition */
typedef struct { int unk0; s16 unk4; char pad[0xE]; int unk14; } Unk11;
extern void func_800741DC(int);
void func_8001015C_(Unk11 *p) {
    if (p->unk14 != 1) {
        func_800741DC(p->unk4);
    }
}

/* rodeo: saved registers across calls */
void func_800C3BC4(Unk9b *p, int v) {
    func_800134BC(p, v);
    func_80071584(p->obj, v);
}

/* soda: count, then random pick */
extern void func_8001B7D4(int);
void func_800C4594(s16 *list) {
    s16 n = 0;
    while (list[n] != -1) {
        n++;
    }
    func_8001B7D4(list[(s16)(func_8005B230() % n)]);
}

/* tugowar: switch with a jump table */
extern s16 D_800C698C[], D_800C69B4[], D_800C69DC[], D_800C6A04[];
int func_800C6364(s16 kind, s16 i) {
    switch (kind) {
    case 0:
    case 1:
    case 5:
    default:
        return D_800C698C[i];
    case 2:
        return D_800C69B4[i];
    case 3:
        return D_800C69DC[i];
    case 4:
        return D_800C6A04[i];
    }
}
