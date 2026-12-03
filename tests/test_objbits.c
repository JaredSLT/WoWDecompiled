#include "objbits/objbits.h"

#include <stdio.h>
#include <string.h>

static int g_failed;

static void expect_u32(uint32_t got, uint32_t want, const char *msg)
{
    if (got != want) {
        fprintf(stderr, "FAIL: %s (got 0x%x want 0x%x)\n", msg, got, want);
        g_failed = 1;
    }
}

static void test_update_mask_bit(void)
{
    uint32_t mask[2];

    mask[0] = 0x10u;
    mask[1] = 0x1u;
    expect_u32(wow_update_mask_bit(mask, 4u), 0x10u, "index 4");
    expect_u32(wow_update_mask_bit(mask, 5u), 0u, "index 5");
    expect_u32(wow_update_mask_bit(mask, 32u), 0x1u, "index 32 reads word 1");
}

static void test_idle_flag_10(void)
{
    expect_u32(wow_idle_flag_10(0x10u), 0x10u, "idle 0x10");
    expect_u32(wow_idle_flag_10(0x11u), 0x10u, "idle 0x11");
    expect_u32(wow_idle_flag_10(0u), 0u, "idle 0");
}

/* Exactly 256 bytes. Zone 2048 must return 1 without reading bits[256]. */
static void test_explored_zone_bit(void)
{
    uint8_t bits[256];

    memset(bits, 0, sizeof bits);
    bits[0] = 0x01u;
    bits[1] = 0x80u;
    expect_u32(wow_explored_zone_bit(bits, 0), 1u, "zone 0");
    expect_u32(wow_explored_zone_bit(bits, 1), 0u, "zone 1");
    expect_u32(wow_explored_zone_bit(bits, 15), 0x80u, "zone 15");
    expect_u32(wow_explored_zone_bit(bits, 2048), 1u, "zone 2048");
}

int main(void)
{
    test_update_mask_bit();
    test_idle_flag_10();
    test_explored_zone_bit();
    if (g_failed)
        return 1;
    printf("ok\n");
    return 0;
}
