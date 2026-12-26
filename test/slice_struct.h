#ifndef _SLICE_STRUCT_H
#define _SLICE_STRUCT_H

#include "../voidarr.h"

static void test_slice_struct()
{
    struct t {
        char c;
        int i;
        float f;
    };

    struct t arr[] = {
        {.c = 'a', .i = 10, .f = 32.2},
        {.c = 'b', .i = 20, .f = 34.2},
        {.c = 'c', .i = 30, .f = 36.2},
    };

    size_t count = 3;
    
    struct t *slice = slice_arr_from(arr, count, sizeof(struct t), 1);

    for (size_t i = 0; i < 2; i++) {
        printf("[%zu]: {c = '%c', i = %d, f = %f}\n",
            i, slice[i].c, slice[i].i, slice[i].f);
    }

    free(slice);
}

#endif
