/**
 * Copyright 2026, Airton Ishimori
 *
 * Permission is hereby granted, free of charge, to any person obtaining a copy of
 * this software and associated documentation files (the “Software”), to deal in
 * the Software without restriction, including without limitation the rights to
 * use, copy, modify, merge, publish, distribute, sublicense, and/or sell copies of
 * the Software, and to permit persons to whom the Software is furnished to do so,
 * subject to the following conditions:
 *
 * The above copyright notice and this permission notice shall be included in all
 * copies or substantial portions of the Software.
 *
 * THE SOFTWARE IS PROVIDED “AS IS”, WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
 * IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY, FITNESS
 * FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE AUTHORS OR
 * COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER LIABILITY, WHETHER
 * IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM, OUT OF OR IN
 * CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE SOFTWARE.
 */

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
    return slice_arr(arr, len, type_sz, begin, len - 1);
}

void iterate_op(void *arr, size_t len, void (*operator_cb)(void *arr, size_t idx, const void *), const void *op_arg)
{
    for (size_t i = 0; i < len; i++) {
         operator_cb(arr, i, op_arg);
    }
}
