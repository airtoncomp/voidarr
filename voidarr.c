#include <stdio.h>
#include <stdlib.h>
#include <stddef.h>
#include <string.h>

#include "voidarr.h"

static int check_idx_range(size_t begin, size_t end, size_t len)
{
    if (begin >= len || end >= len || ((int)(end - begin) < 0))
        return -1;
    return 0;
}

static void *alloc_bytes(size_t bytes)
{
    return malloc(bytes);
}

static void copy_bytes(void *slice, const void *arr, size_t offset, size_t bytes)
{
    #pragma GCC diagnostic push
    #pragma GCC diagnostic ignored "-Wpointer-arith"
        memcpy(slice, (const void *) (arr + offset), bytes);
    #pragma GCC diagnostic pop
}

void *slice_arr(const void *arr, size_t len, size_t type_sz, size_t begin, size_t end)
{
    if (check_idx_range(begin, end, len))
        return NULL;

    size_t count = (end + 1) - begin;

    void *slice = alloc_bytes(type_sz * count);
    if (!slice)
        return NULL;

    copy_bytes(slice, arr, begin * type_sz, type_sz * count);

    return slice;
}

void *slice_arr_from(const void *arr, size_t len, size_t type_sz, size_t begin)
{
    return slice_arr(arr, len, type_sz, begin, len);
}
