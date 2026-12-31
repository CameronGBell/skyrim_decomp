# 0x1238c0 helpers called with unset arguments

<!-- tags: wall/callee, abi/calling-convention -->

- Function: 0x1238c0 (unnamed; the same in 0x116800, 0x126200 and 0x1133a0)
- Label: none
- Outcome: unsolved
- Cause: calling-convention
- Best score: none; set aside before a compare
- Attempts: 0

## What differed

The functions work on global containers. They call helpers of those containers, but set only some of the arguments: an
argument that the helper does not read is left out, wherever it stands in the list. Even the `this` pointer is missing
when the container is a global one, and the helper then uses the address of the global itself. A helper written as a
member function, or as a function with all its parameters, always gets every argument set.

This looks like whole-program optimisation: the compiler saw all callers of the helper and dropped what it does not need.
That is a guess from the calls alone.

## Spellings tried that did not help

- The container types in an unnamed namespace, so that the helpers are local to the file.
- The helper in the same file, with parameters that it does not use. The caller still sets all of them.
- Two `std::vector` growth functions from the same part of the image, 0x117910 and 0x131960, straight from the library
  header. Their size is right or nearly so, but the frame and the registers differ.

## Spelling that fixed it

None. Before you claim a function between about 0x110000 and 0x140000, compare the arguments at its calls with what the
callee reads. When one is missing in the middle of the list, pick another function: a declaration that leaves the
argument out would hide what the source said. A function there that handles its container without such helpers can still
match, like the merged 0x110dc0.
