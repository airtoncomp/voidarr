#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "voidarr.h"
#include "test/slice_primitive.h"
#include "test/slice_struct.h"

int main (void)
{
    test_slice_primitive();
    test_slice_struct();

    return 0;
}
