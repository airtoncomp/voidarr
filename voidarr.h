#ifndef _VOIDARR_H
#define _VOIDARR_H

void *slice_arr(const void *arr, size_t len, size_t type_sz, size_t begin, size_t end);
void *slice_arr_from(const void *arr, size_t len, size_t type_sz, size_t begin);

#endif
