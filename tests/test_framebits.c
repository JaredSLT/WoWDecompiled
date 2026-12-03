#include "framebits/framebits.h"

#include <stdio.h>
#include <string.h>

static int g_failed;

static void expect_i(int32_t got, int32_t want, const char *msg)
{
    if (got != want) {
        fprintf(stderr, "FAIL: %s (got %ld want %ld)\n", msg, (long)got,
                (long)want);
        g_failed = 1;
    }
}

static void expect_ptr(const void *got, const void *want, const char *msg)
{
    if (got != want) {
        fprintf(stderr, "FAIL: %s (got %p want %p)\n", msg, got, want);
        g_failed = 1;
    }
}

static void set_parent(wow_frame *frame, wow_frame *parent)
{
    memcpy(frame->raw + 0x9c, &parent, sizeof parent);
}

static void set_flag1(wow_frame *frame, int on)
{
    if (on)
        frame->raw[0xb4] = (unsigned char)(frame->raw[0xb4] | 1u);
    else
        frame->raw[0xb4] = (unsigned char)(frame->raw[0xb4] & ~1u);
}

static void test_flag1_self(void)
{
    wow_frame self;
    wow_frame parent;

    memset(&self, 0, sizeof self);
    memset(&parent, 0, sizeof parent);
    set_flag1(&self, 1);
    set_parent(&self, &parent);
    expect_ptr(wow_find_flag1_parent(&self), &self,
               "bit set returns self");
}

static void test_flag1_parent(void)
{
    wow_frame self;
    wow_frame parent;

    memset(&self, 0, sizeof self);
    memset(&parent, 0, sizeof parent);
    set_flag1(&parent, 1);
    set_parent(&self, &parent);
    expect_ptr(wow_find_flag1_parent(&self), &parent,
               "parent bit set");
}

static void test_flag1_chain_none(void)
{
    wow_frame child;
    wow_frame parent;

    memset(&child, 0, sizeof child);
    memset(&parent, 0, sizeof parent);
    set_parent(&child, &parent);
    set_parent(&parent, NULL);
    expect_ptr(wow_find_flag1_parent(&child), NULL,
               "chain of two without the bit");
}

static void test_lag(void)
{
    int32_t pair[2];
    int32_t ret;

    pair[0] = 10;
    pair[1] = 0;
    ret = wow_swing_lag_gap(pair, 3);
    expect_i(pair[1], 7, "lag becomes 7");
    expect_i(ret, 3, "count 10 lag 0 arg 3 returns 3");

    pair[0] = 10;
    pair[1] = 9;
    ret = wow_swing_lag_gap(pair, 3);
    expect_i(pair[1], 9, "lag stays 9");
    expect_i(ret, 1, "count 10 lag 9 arg 3 returns 1");
}

int main(void)
{
    test_flag1_self();
    test_flag1_parent();
    test_flag1_chain_none();
    test_lag();
    if (g_failed)
        return 1;
    printf("ok\n");
    return 0;
}
