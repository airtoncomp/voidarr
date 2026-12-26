#ifndef _SLICE_PRIMITIVE_H
#define _SLICE_PRIMITIVE_H

#include "../voidarr.h"

static void test_int_slice()
{
    int arr[] = {1, 2, 3};
    size_t len = 3;

    int *slice = slice_arr(arr, len, sizeof(int), 1, 2);
    if (!slice) {
        fprintf(stderr, "ERROR: failed to slice array\n");
        return;
    }

    for (size_t i = 0; i < 2; i++) 
        printf("[%zu]: %d\n", i, slice[i]);

    free(slice);
}

static void test_float_slice()
{
    float arr[] = {1.0, 2.0, 3.0};
    size_t len = 3;

    float *slice = slice_arr(arr, len, sizeof(float), 1, 2);
    if (!slice) {
        fprintf(stderr, "ERROR: failed to slice array\n");
        return;
    }

    for (size_t i = 0; i < 2; i++) 
        printf("[%zu]: %f\n", i, slice[i]);

    free(slice);
}

static void test_char_slice()
{
    char arr[] = {'a', 'b', 'c'};
    size_t len = 3;

    char *slice = slice_arr(arr, len, sizeof(char), 1, 2);
    if (!slice) {
        fprintf(stderr, "ERROR: failed to slice array\n");
        return;
    }

    for (size_t i = 0; i < 2; i++) 
        printf("[%zu]: %c\n", i, slice[i]);

    free(slice);
}

static void test_slice_primitive()
{
    test_int_slice();
    test_float_slice();
    test_char_slice();
}

#endif
