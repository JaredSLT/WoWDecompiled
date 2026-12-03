#ifndef MOVEBITS_H
#define MOVEBITS_H

#include <stdint.h>

/* uint32 flag words at byte offsets. No packed object type. */

/* +0x40. Nonzero ORs 0x20000000. Zero ANDs 0xdfffffff. */
void wow_set_safe_fall(void *move, int on);

/* +0x40. Nonzero ORs 0x40000000. Zero ANDs 0xbfffffff. */
void wow_set_hover(void *move, int on);

/* Input word at +4. AND 0xfffeefff (clears 0x1000 and 0x10000). */
void wow_clear_autorun(void *input);

/* Bolt word at +0x70. Nonzero ORs 2. Zero ANDs 0xfffffffd. */
void wow_lightning_set_flag2(void *bolt, int on);

/* words[0] ORs 0x1f. words[1] becomes 0. */
void wow_ribbon_init_flags(uint32_t words[2]);

/* +0x40 AND 0xfffefff3, then store_speed(0) and copy_orient(0). */
void wow_clear_strafe(void *move, void (*store_speed)(int),
                      void (*copy_orient)(int));

#endif
