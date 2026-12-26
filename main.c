#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "voidarr.h"
#include "test/slice_primitive.h"
#include "test/slice_struct.h"
#include "test/iterator.h"

int main (void)
{
    test_slice_primitive();
    test_slice_struct();
    test_iterator();

    return 0;
}
