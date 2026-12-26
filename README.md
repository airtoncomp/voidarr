## VoidArray

> **Status:** Experimental / work in progress. Do **not** use in production.

A set of experimental C utilities for working with arrays of arbitrary element types.
C does not have true generic functions or templates, so `VoidArray` trades away
compile-time type checking in favor of `void *` erasure and explicit 
size/layout conventions, making mismatched types, alignment issues,
or undefined behavior easy to introduce.
