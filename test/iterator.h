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

/*-----------------------------------------------------------*/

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

/*-----------------------------------------------------------*/

/* The arg type can be other type different from the array
   element type. Its use can be optional to match against array element value. */

static bool only_pair(const int *n, const int *arg) {
    (void) arg;
    if ((*n) % 2 == 0)
        return true;
    return false;
}

static void test_iterator_get_elem_when()
{
    int arr[] = {1, 2, 3, 4, 5, 6};
    size_t len = 6;
    size_t out_len = 0;

    int *slice = iterate_get_elem_when(arr, len, sizeof(int), &out_len,
                    ITERATOR_CMP_CAST(&only_pair), nullptr);
    if (!slice) {
        fprintf(stderr, "ERROR: failed to get array of elements when \
            compare function should return true");
        return;
    }

    for (size_t i = 0; i < out_len; i++)
        printf("[%zu]: %d\n", i, slice[i]);

    free(slice);
}

static void test_iterator()
{
    test_iterator_op();
    test_iterator_op2();
    test_iterator_get_elem_when();
}

#endif
