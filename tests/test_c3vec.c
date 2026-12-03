#include "c3vec/c3vec.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static int g_failed;

static void expect(int cond, const char *msg)
{
    if (!cond) {
        fprintf(stderr, "FAIL: %s\n", msg);
        g_failed = 1;
    }
}

typedef struct hook_log {
    int realloc_calls;
    int alloc_calls;
    int release_calls;
    int fail_realloc;
    uint32_t last_bytes;
    uint32_t last_align;
    uint32_t last_alloc_bytes;
    uint32_t wipe_bytes;
    void *last_released;
    void *last_alloc;
} hook_log;

static void *hook_realloc(void *old, uint32_t bytes, uint32_t align, void *user)
{
    hook_log *h = (hook_log *)user;
    void *p;

    h->realloc_calls++;
    h->last_bytes = bytes;
    h->last_align = align;
    if (h->fail_realloc)
        return NULL;

    if (bytes == 0u) {
        free(old);
        return NULL;
    }
    p = malloc(bytes);
    if (!p)
        return NULL;
    memset(p, 0, bytes);
    free(old);
    return p;
}

static void *hook_alloc(uint32_t bytes, void *user)
{
    hook_log *h = (hook_log *)user;
    void *p;

    h->alloc_calls++;
    h->last_alloc_bytes = bytes;
    p = bytes == 0u ? NULL : malloc(bytes);
    h->last_alloc = p;
    return p;
}

static void hook_release(void *ptr, void *user)
{
    hook_log *h = (hook_log *)user;

    h->release_calls++;
    h->last_released = ptr;
    if (ptr != NULL && h->wipe_bytes != 0u)
        memset(ptr, 0x5a, h->wipe_bytes);
    free(ptr);
}

static void hook_init(hook_log *h, c3_heap *heap)
{
    memset(h, 0, sizeof *h);
    heap->realloc_copy_zero_tail = hook_realloc;
    heap->alloc = hook_alloc;
    heap->release = hook_release;
    heap->user = h;
}

static void test_grow_one(void)
{
    c3vec v;
    c3_heap heap;
    hook_log h;

    memset(&v, 0, sizeof v);
    hook_init(&h, &heap);
    expect(c3vec_grow(&v, 1u, 0, &heap) == 0, "grow 1 returns 0");
    expect(v.capacity == 1u, "grow 1 capacity");
    expect(v.count == 0u, "grow 1 count");
    expect(v.step == 0u, "grow 1 step");
    expect(v.storage != NULL, "grow 1 storage");
    expect(h.realloc_calls == 1, "grow 1 realloc once");
    expect(h.alloc_calls == 0, "grow 1 no alloc");
    expect(h.release_calls == 0, "grow 1 no release");
    expect(h.last_bytes == 12u, "grow 1 bytes");
    expect(h.last_align == 16u, "grow 1 align 16");
    free(v.storage);
}

static void test_grow_round_pow2(void)
{
    c3vec v;
    c3_heap heap;
    hook_log h;

    memset(&v, 0, sizeof v);
    hook_init(&h, &heap);
    expect(c3vec_grow(&v, 3u, 1, &heap) == 0, "grow 3 returns 0");
    expect(v.capacity == 4u, "grow 3 rounds to 4");
    expect(v.step == 0u, "grow 3 step stays 0");
    expect(v.count == 0u, "grow 3 count stays 0");
    expect(h.realloc_calls == 1, "grow 3 realloc once");
    expect(h.alloc_calls == 0, "grow 3 no alloc");
    expect(h.last_bytes == 48u, "grow 3 bytes");
    expect(h.last_align == 16u, "grow 3 align");
    free(v.storage);
}

static void test_grow_round_step(void)
{
    c3vec v;
    c3_heap heap;
    hook_log h;

    memset(&v, 0, sizeof v);
    hook_init(&h, &heap);
    expect(c3vec_grow(&v, 22u, 1, &heap) == 0, "grow 22 returns 0");
    expect(v.capacity == 42u, "grow 22 capacity 42");
    expect(v.step == 0x15u, "grow 22 step 0x15");
    expect(v.count == 0u, "grow 22 count stays 0");
    expect(h.realloc_calls == 1, "grow 22 realloc once");
    expect(h.last_bytes == 42u * 12u, "grow 22 bytes");
    expect(h.last_align == 16u, "grow 22 align");
    free(v.storage);
}

static void test_grow_enough(void)
{
    c3vec v;
    c3_heap heap;
    hook_log h;
    int sentinel;

    memset(&v, 0, sizeof v);
    v.capacity = 8u;
    v.count = 4u;
    v.step = 7u;
    v.storage = &sentinel;
    hook_init(&h, &heap);
    expect(c3vec_grow(&v, 4u, 1, &heap) == 0, "enough returns 0");
    expect(h.realloc_calls == 0, "enough no realloc");
    expect(h.alloc_calls == 0, "enough no alloc");
    expect(h.release_calls == 0, "enough no release");
    expect(v.capacity == 8u, "enough capacity");
    expect(v.count == 4u, "enough count");
    expect(v.step == 7u, "enough step");
    expect(v.storage == &sentinel, "enough storage");
}

static void test_grow_alloc_fallback(void)
{
    c3vec v;
    c3_heap heap;
    hook_log h;
    uint32_t elems[2][3];
    void *old;

    elems[0][0] = 0x11111111u;
    elems[0][1] = 0x22222222u;
    elems[0][2] = 0x33333333u;
    elems[1][0] = 0x44444444u;
    elems[1][1] = 0x55555555u;
    elems[1][2] = 0x66666666u;

    old = malloc(24u);
    expect(old != NULL, "old block");
    if (!old)
        return;
    memcpy(old, elems, 24u);

    memset(&v, 0, sizeof v);
    v.capacity = 2u;
    v.count = 2u;
    v.storage = old;
    hook_init(&h, &heap);
    h.fail_realloc = 1;
    h.wipe_bytes = 24u;

    expect(c3vec_grow(&v, 1u, 0, &heap) == 0, "fallback returns 0");
    expect(v.capacity == 3u, "fallback capacity");
    expect(v.count == 2u, "fallback count unchanged");
    expect(v.step == 0u, "fallback step");
    expect(h.realloc_calls == 1, "fallback realloc once");
    expect(h.last_bytes == 36u, "fallback realloc bytes");
    expect(h.last_align == 16u, "fallback align");
    expect(h.alloc_calls == 1, "fallback alloc used");
    expect(h.last_alloc_bytes == 36u, "fallback alloc bytes");
    expect(h.release_calls == 1, "fallback released old");
    expect(h.last_released == old, "fallback released that block");
    expect(v.storage != NULL && v.storage != old, "fallback new storage");
    expect(v.storage != NULL && memcmp(v.storage, elems, 24u) == 0,
           "fallback copied elements");
    free(v.storage);
}

static void test_assign_two(void)
{
    c3vec v;
    c3_heap heap;
    hook_log h;
    uint32_t src[2][3];

    src[0][0] = 10u;
    src[0][1] = 20u;
    src[0][2] = 30u;
    src[1][0] = 40u;
    src[1][1] = 50u;
    src[1][2] = 60u;

    memset(&v, 0, sizeof v);
    hook_init(&h, &heap);
    expect(c3vec_assign(&v, 2u, src, &heap) == 0, "assign 2 returns 0");
    expect(v.capacity == 2u, "assign 2 capacity");
    expect(v.count == 2u, "assign 2 count");
    expect(h.realloc_calls == 1, "assign 2 realloc once");
    expect(h.alloc_calls == 0, "assign 2 no alloc");
    expect(h.last_bytes == 24u, "assign 2 bytes");
    expect(h.last_align == 0u, "assign 2 align 0");
    expect(v.storage != NULL && memcmp(v.storage, src, 24u) == 0,
           "assign 2 bytes match");
    free(v.storage);
}

static void test_assign_empty(void)
{
    c3vec v;
    c3_heap heap;
    hook_log h;

    memset(&v, 0, sizeof v);
    hook_init(&h, &heap);
    expect(c3vec_assign(&v, 0u, NULL, &heap) == 0, "assign 0 returns 0");
    expect(h.realloc_calls == 0, "assign 0 no realloc");
    expect(h.alloc_calls == 0, "assign 0 no alloc");
    expect(h.release_calls == 0, "assign 0 no release");
    expect(v.capacity == 0u, "assign 0 capacity");
    expect(v.count == 0u, "assign 0 count");
    expect(v.storage == NULL, "assign 0 storage");
}

static void test_free_storage(void)
{
    c3vec v;
    c3_heap heap;
    hook_log h;
    void *p;

    p = malloc(12u);
    expect(p != NULL, "free block");
    if (!p)
        return;

    memset(&v, 0, sizeof v);
    v.capacity = 3u;
    v.count = 1u;
    v.step = 5u;
    v.storage = p;
    hook_init(&h, &heap);
    c3vec_free_storage(&v, &heap);
    expect(h.release_calls == 1, "free released once");
    expect(h.last_released == p, "free released that pointer");
    expect(v.storage == p, "free leaves the freed address");
    expect(v.capacity == 3u, "free capacity");
    expect(v.count == 1u, "free count");
    expect(v.step == 5u, "free step");
}

int main(void)
{
    test_grow_one();
    test_grow_round_pow2();
    test_grow_round_step();
    test_grow_enough();
    test_grow_alloc_fallback();
    test_assign_two();
    test_assign_empty();
    test_free_storage();
    if (g_failed)
        return 1;
    printf("ok\n");
    return 0;
}
