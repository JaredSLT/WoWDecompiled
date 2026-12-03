#include "movebits/movebits.h"

#include <string.h>

static uint32_t read_u32(const void *obj, uint32_t offset)
{
    uint32_t v;

    memcpy(&v, (const unsigned char *)obj + offset, sizeof v);
    return v;
}

static void write_u32(void *obj, uint32_t offset, uint32_t v)
{
    memcpy((unsigned char *)obj + offset, &v, sizeof v);
}

void wow_set_safe_fall(void *move, int on)
{
    uint32_t flags;

    flags = read_u32(move, 0x40u);
    if (on)
        flags |= 0x20000000u;
    else
        flags &= 0xdfffffffu;
    write_u32(move, 0x40u, flags);
}

void wow_set_hover(void *move, int on)
{
    uint32_t flags;

    flags = read_u32(move, 0x40u);
    if (on)
        flags |= 0x40000000u;
    else
        flags &= 0xbfffffffu;
    write_u32(move, 0x40u, flags);
}

void wow_clear_autorun(void *input)
{
    uint32_t flags;

    flags = read_u32(input, 4u);
    flags &= 0xfffeefffu;
    write_u32(input, 4u, flags);
}

void wow_lightning_set_flag2(void *bolt, int on)
{
    uint32_t flags;

    flags = read_u32(bolt, 0x70u);
    if (on)
        flags |= 2u;
    else
        flags &= 0xfffffffdU;
    write_u32(bolt, 0x70u, flags);
}

void wow_ribbon_init_flags(uint32_t words[2])
{
    words[0] |= 0x1fu;
    words[1] = 0;
}

void wow_clear_strafe(void *move, void (*store_speed)(int),
                      void (*copy_orient)(int))
{
    uint32_t flags;

    flags = read_u32(move, 0x40u);
    flags &= 0xfffefff3u;
    write_u32(move, 0x40u, flags);
    store_speed(0);
    copy_orient(0);
}
