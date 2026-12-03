#ifndef LISTSENT_H
#define LISTSENT_H

#include <stdint.h>

/* 1.12.1 empty intrusive list (EvtHandlerList, CTextureHash, profanity
 * check, chat bubbles, CSimpleTop, message scroll). Byte +0 is not written.
 * +4 stores the low 32 bits of its own address; +8 stores that value with
 * the low bit set. */
void wow_list_sentinel(void *obj);

/* ObjectMgr_HashPow2Clamp. Below 0x15, the highest power of two <= n,
 * or 1 when that value is 0. *step is not written. At 0x15 and above,
 * *step is set to 0x15 and that value is returned. */
uint32_t wow_hash_pow2_clamp(uint32_t *step, uint32_t n);

#endif
