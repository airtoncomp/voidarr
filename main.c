#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "voidarr.h"

void test_int_slice()
{
    int iarr[] = {1, 2, 3};
    size_t len = 3;

    int *ret_islice = slice_arr(iarr, len, sizeof(int), 1, 2);
    if (!ret_islice) {
        fprintf(stderr, "ERROR: failed to slice array\n");
        return;
    }

    for (size_t i = 0; i < 2; i++) 
        printf("[%zu]: %d\n", i, ret_islice[i]);
}

void test_float_slice()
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
}

void test_char_slice()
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
}

int main (void)
{

    test_int_slice();
    test_float_slice();
    test_char_slice();

    return 0;
}
