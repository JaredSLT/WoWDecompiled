#include "movebits/movebits.h"

#include <stdio.h>
#include <string.h>

enum { OBJ_BYTES = 0x80 };

static int g_failed;
static int g_speed_n;
static int g_orient_n;
static int g_speed_arg;
static int g_orient_arg;

static void expect(int cond, const char *msg)
{
    if (!cond) {
        fprintf(stderr, "FAIL: %s\n", msg);
        g_failed = 1;
    }
}

static uint32_t load_u32(const void *p, uint32_t off)
{
    uint32_t v;

    memcpy(&v, (const unsigned char *)p + off, sizeof v);
    return v;
}

static void store_u32(void *p, uint32_t off, uint32_t v)
{
    memcpy((unsigned char *)p + off, &v, sizeof v);
}

/* Bytes outside the edited word must stay as filled. */
static void expect_untouched(const unsigned char *obj, const unsigned char *orig,
                             uint32_t off, const char *msg)
{
    unsigned char tmp[OBJ_BYTES];

    memcpy(tmp, orig, OBJ_BYTES);
    memcpy(tmp + off, obj + off, sizeof(uint32_t));
    expect(memcmp(obj, tmp, OBJ_BYTES) == 0, msg);
}

static void on_speed(int v)
{
    g_speed_n++;
    g_speed_arg = v;
}

static void on_orient(int v)
{
    g_orient_n++;
    g_orient_arg = v;
}

static void test_safe_fall_off(void)
{
    unsigned char obj[OBJ_BYTES];
    unsigned char orig[OBJ_BYTES];
    uint32_t flags;

    memset(obj, 0xff, sizeof obj);
    memcpy(orig, obj, sizeof obj);
    wow_set_safe_fall(obj, 0);
    flags = load_u32(obj, 0x40u);
    expect(flags == 0xdfffffffu, "safe-fall off mask");
    expect((flags & 0x20000000u) == 0, "safe-fall bit cleared");
    expect((flags & 0x40000000u) != 0, "hover bit stays");
    expect_untouched(obj, orig, 0x40u, "safe-fall leaves other bytes");
}

static void test_hover_on(void)
{
    unsigned char obj[OBJ_BYTES];
    unsigned char orig[OBJ_BYTES];
    uint32_t flags;

    memset(obj, 0, sizeof obj);
    memcpy(orig, obj, sizeof obj);
    wow_set_hover(obj, 1);
    flags = load_u32(obj, 0x40u);
    expect(flags == 0x40000000u, "hover on sets only 0x40000000");
    expect_untouched(obj, orig, 0x40u, "hover leaves other bytes");
}

static void test_autorun(void)
{
    unsigned char obj[OBJ_BYTES];
    unsigned char orig[OBJ_BYTES];

    memset(obj, 0xff, sizeof obj);
    memcpy(orig, obj, sizeof obj);
    wow_clear_autorun(obj);
    expect(load_u32(obj, 4u) == 0xfffeefffu, "autorun mask");
    expect_untouched(obj, orig, 4u, "autorun leaves other bytes");
}

static void test_lightning(void)
{
    unsigned char obj[OBJ_BYTES];
    unsigned char orig[OBJ_BYTES];

    memset(obj, 0, sizeof obj);
    store_u32(obj, 0x70u, 0xffu);
    memcpy(orig, obj, sizeof obj);
    wow_lightning_set_flag2(obj, 1);
    expect(load_u32(obj, 0x70u) == 0xffu, "lightning on keeps 0xff");
    wow_lightning_set_flag2(obj, 0);
    expect(load_u32(obj, 0x70u) == 0xfdu, "lightning off ends 0xfd");
    expect_untouched(obj, orig, 0x70u, "lightning leaves other bytes");
}

static void test_ribbon(void)
{
    uint32_t words[2];

    words[0] = 0;
    words[1] = 0x99u;
    wow_ribbon_init_flags(words);
    expect(words[0] == 0x1fu, "ribbon word0");
    expect(words[1] == 0, "ribbon word1 cleared");
}

static void test_strafe(void)
{
    unsigned char obj[OBJ_BYTES];
    unsigned char orig[OBJ_BYTES];

    memset(obj, 0xff, sizeof obj);
    memcpy(orig, obj, sizeof obj);
    g_speed_n = 0;
    g_orient_n = 0;
    g_speed_arg = 1;
    g_orient_arg = 1;
    wow_clear_strafe(obj, on_speed, on_orient);
    expect(load_u32(obj, 0x40u) == 0xfffefff3u, "strafe mask");
    expect(g_speed_n == 1 && g_speed_arg == 0, "store_speed once with 0");
    expect(g_orient_n == 1 && g_orient_arg == 0, "copy_orient once with 0");
    expect_untouched(obj, orig, 0x40u, "strafe leaves other bytes");
}

int main(void)
{
    test_safe_fall_off();
    test_hover_on();
    test_autorun();
    test_lightning();
    test_ribbon();
    test_strafe();
    if (g_failed)
        return 1;
    printf("ok\n");
    return 0;
}
