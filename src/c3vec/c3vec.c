#include "c3vec/c3vec.h"

#include <string.h>

enum { C3_ELEM = 12u };

/* Last nonzero value of x &= x - 1, starting from need.
 * That is the highest power of two <= need. Zero becomes 1. */
static uint32_t step_pow2_floor(uint32_t need)
{
    uint32_t step_used = need;
    uint32_t next = need & (need - 1u);

    while (next != 0u) {
        step_used = next;
        next = next & (next - 1u);
    }
    if (step_used == 0u)
        step_used = 1u;
    return step_used;
}

static void copy_elem(void *dst, const void *src)
{
    uint32_t words[3];

    memcpy(words, src, sizeof words);
    memcpy(dst, words, sizeof words);
}

static void copy_elems(void *dst, const void *src, uint32_t n)
{
    uint32_t i;
    uint32_t off;
    uint8_t *d;
    const uint8_t *s;

    d = (uint8_t *)dst;
    s = (const uint8_t *)src;
    off = 0u;
    for (i = 0u; i < n; i++) {
        copy_elem(d + off, s + off);
        off += C3_ELEM;
    }
}

int c3vec_grow(c3vec *v, uint32_t add, int round_up, const c3_heap *heap)
{
    uint32_t need;
    uint32_t cap;
    uint32_t step_used;
    uint32_t bytes;
    uint32_t ncopy;
    void *old;
    void *neu;

    need = v->count + add;
    if (v->capacity >= need)
        return 0;

    cap = need;
    if (round_up != 0) {
        step_used = v->step;
        if (step_used == 0u) {
            if (need < 0x15u) {
                step_used = step_pow2_floor(need);
            } else {
                v->step = 0x15u;
                step_used = 0x15u;
            }
        }
        if ((cap % step_used) != 0u)
            cap = cap + (step_used - (cap % step_used));
    }

    v->capacity = cap;
    bytes = cap * 12u;
    old = v->storage;
    neu = heap->realloc_copy_zero_tail(old, bytes, 16u, heap->user);
    if (neu != NULL) {
        v->storage = neu;
        return 0;
    }

    neu = heap->alloc(bytes, heap->user);
    v->storage = neu;
    if (old != NULL) {
        ncopy = v->count;
        if (ncopy > cap)
            ncopy = cap;
        if (neu != NULL && ncopy != 0u)
            copy_elems(neu, old, ncopy);
        heap->release(old, heap->user);
    }
    return 0;
}

int c3vec_assign(c3vec *v, uint32_t n, const void *src, const c3_heap *heap)
{
    v->capacity = n;
    if (v->storage == NULL && n == 0u) {
        v->count = n;
        return 0;
    }

    v->storage = heap->realloc_copy_zero_tail(v->storage, n * 12u, 0u, heap->user);
    if (n != 0u && v->storage != NULL)
        copy_elems(v->storage, src, n);
    v->count = n;
    return 0;
}

void c3vec_free_storage(c3vec *v, const c3_heap *heap)
{
    if (v->storage != NULL)
        heap->release(v->storage, heap->user);
}
