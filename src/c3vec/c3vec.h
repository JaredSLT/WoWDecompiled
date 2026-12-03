#ifndef C3VEC_H
#define C3VEC_H

#include <stdint.h>

/* NTempest::C3Vector as this 1.12.1 image uses it.
 * Image layout is 32-bit: capacity +0, count +4, storage +8, step +12.
 * Each element is three raw 32-bit words (12 bytes). */

typedef struct c3_heap {
    void *(*realloc_copy_zero_tail)(void *old, uint32_t bytes, uint32_t align,
                                    void *user);
    void *(*alloc)(uint32_t bytes, void *user);
    void (*release)(void *ptr, void *user);
    void *user;
} c3_heap;

typedef struct c3vec {
    uint32_t capacity;
    uint32_t count;
    void *storage;
    uint32_t step;
} c3vec;

/* count + add, wrapping. Rounds capacity up by step when round_up != 0.
 * Does not write count. Returns 0. */
int c3vec_grow(c3vec *v, uint32_t add, int round_up, const c3_heap *heap);

/* capacity = n, then replace storage with n elements copied from src.
 * No second allocator. Returns 0. */
int c3vec_assign(c3vec *v, uint32_t n, const void *src, const c3_heap *heap);

/* Release storage when it is non-NULL. Leaves the freed address in place. */
void c3vec_free_storage(c3vec *v, const c3_heap *heap);

#endif
