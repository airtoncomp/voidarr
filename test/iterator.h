#ifndef _ITERATOR_H
#define _ITERATOR_H

#include "../voidarr.h"

static void test_iterator_op()
{
    int arr[] = {1, 2, 3};
    size_t len = 3;
    int number = 8;

    void sum(int *arr, size_t idx, const int *number) {
        arr[idx] += *number;
    }

    iterate_op(arr, len, ITERATOR_OP_CAST(&sum), &number);

    for (size_t i = 0; i < len; i++)
        printf("[%zu]: %d\n", i, arr[i]);
}

static void test_iterator()
{
    test_iterator_op();
}

#endif
