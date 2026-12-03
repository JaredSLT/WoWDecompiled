#include "uimath/uimath.h"

#include <stdio.h>

static int g_failed;

static void expect_f(float got, float want, const char *msg)
{
    if (got != want) {
        fprintf(stderr, "FAIL: %s (got %g want %g)\n", msg, (double)got,
                (double)want);
        g_failed = 1;
    }
}

/* 1500 * 0.001f is one ulp above 1.5f. The other scales match exactly. */
static void expect_scale(float got, float want, const char *msg)
{
    float diff;

    diff = got - want;
    if (diff < 0.0f)
        diff = -diff;
    if (!(diff <= 0x1p-23f)) {
        fprintf(stderr, "FAIL: %s (got %a want %a)\n", msg, (double)got,
                (double)want);
        g_failed = 1;
    }
}

static void test_abs_dimension(void)
{
    expect_f(wow_abs_dimension(768.0f, 0.0f), 1.0f, "aspect 0 parsed 768");
    expect_f(wow_abs_dimension(1536.0f, 0.0f), 2.0f, "aspect 0 parsed 1536");
}

static void test_attack_interval(void)
{
    expect_f(wow_attack_interval(1000), 1.0f, "1000 ms");
    expect_scale(wow_attack_interval(1500), 1.5f, "1500 ms");
    expect_f(wow_attack_interval(0), 0.0f, "0 ms");
    expect_f(wow_attack_interval(-1000), -1.0f, "-1000 ms");
}

int main(void)
{
    test_abs_dimension();
    test_attack_interval();
    if (g_failed)
        return 1;
    printf("ok\n");
    return 0;
}
