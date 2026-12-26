#ifndef _ITERATOR_H
#define _ITERATOR_H

#include "../voidarr.h"

void sum(int *arr, size_t idx, const int *number) {
    arr[idx] += *number;
}
static void test_iterator_op()
{
    int arr[] = {1, 2, 3};
    size_t len = 3;
    int number = 8;

    iterate_op(arr, len, ITERATOR_OP_CAST(&sum), &number);

    for (size_t i = 0; i < len; i++)
        printf("[%zu]: %d\n", i, arr[i]);
}

struct arg {
    int num;
} a = {.num = 32};

static void sum2(int *arr, size_t idx, const struct arg *a) {
    arr[idx] += a->num;
}

static void test_iterator_op2()
{
    int arr[] = {1, 2, 3};
    size_t len = 3;

    iterate_op(arr, len, ITERATOR_OP_CAST(&sum2), &a);

    for (size_t i = 0; i < len; i++)
        printf("[%zu]: %d\n", i, arr[i]);
}

static void test_iterator()
{
    test_iterator_op();
    test_iterator_op2();
}

#endif
