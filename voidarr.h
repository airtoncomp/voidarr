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

#ifndef _VOIDARR_H
#define _VOIDARR_H

/* Used to typecast callback function */
#define ITERATOR_OP_CAST(x)		((void (*)(void *, size_t, const void *)) x)
#define ITERATOR_CMP_CAST(x)	((bool (*)(const void *, const void *)) x)

void *slice_arr(const void *arr, size_t len, size_t type_sz, size_t begin, size_t end);
void *slice_arr_from(const void *arr, size_t len, size_t type_sz, size_t begin);
void iterate_op(void *arr, size_t len, void (*operator_cb)(void *arr, size_t idx, const void *), const void *op_arg);
void *iterate_get_elem_when(const void *arr, size_t len, size_t type_sz, size_t *out_len, bool (*cmp)(const void *, const void *), const void *cmp_elem);

#endif
