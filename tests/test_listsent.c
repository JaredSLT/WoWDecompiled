#include "listsent/listsent.h"

#include <stdint.h>
#include <stdio.h>

static int g_failed;

static void expect(int cond, const char *msg)
{
    if (!cond) {
        fprintf(stderr, "FAIL: %s\n", msg);
        g_failed = 1;
    }
}

static void test_sentinel(void)
{
    uint32_t obj[3];
    uint32_t link;

    obj[0] = 0x11111111u;
    obj[1] = 0xffffffffu;
    obj[2] = 0xffffffffu;
    wow_list_sentinel(obj);
    link = (uint32_t)(uintptr_t)((uint8_t *)obj + 4);
    expect(obj[0] == 0x11111111u, "first uint32 stays 0x11111111");
    expect(obj[1] == link, "uint32 at +4 is low 32 bits of its address");
    expect(obj[2] == (link | 1u), "uint32 at +8 is that value | 1");
}

static void test_pow2_clamp(void)
{
    uint32_t step;
    uint32_t saved;

    step = 0xabcdefu;
    saved = step;
    expect(wow_hash_pow2_clamp(&step, 0u) == 1u, "n 0 -> 1");
    expect(step == saved, "n 0 step unchanged");

    expect(wow_hash_pow2_clamp(&step, 1u) == 1u, "n 1 -> 1");
    expect(step == saved, "n 1 step unchanged");

    expect(wow_hash_pow2_clamp(&step, 3u) == 2u, "n 3 -> 2");
    expect(step == saved, "n 3 step unchanged");

    expect(wow_hash_pow2_clamp(&step, 20u) == 16u, "n 20 -> 16");
    expect(step == saved, "n 20 step unchanged");

    expect(wow_hash_pow2_clamp(&step, 21u) == 21u, "n 21 -> 21");
    expect(step == 0x15u, "n 21 step becomes 0x15");

    step = 0u;
    expect(wow_hash_pow2_clamp(&step, 100u) == 21u, "n 100 -> 21");
    expect(step == 0x15u, "n 100 step 0x15");
}

int main(void)
{
    test_sentinel();
    test_pow2_clamp();
    if (g_failed)
        return 1;
    printf("ok\n");
    return 0;
}
