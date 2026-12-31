// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x61a6d0 FreeFunction_61a6d0
// CI hash: 0x61a6d0 ?FreeFunction_61a6d0@@YAHPEBUSortKey61a6d0@@0@Z
// Adapted bodies: none
#include "FreeFunction_61a6d0.h"

// Orders two keys by their first number and then by their second.
int FreeFunction_61a6d0(const SortKey61a6d0* a_left, const SortKey61a6d0* a_right)
{
    return a_left->major > a_right->major ? 1 :
           a_left->major < a_right->major ? -1 :
           a_left->minor > a_right->minor ? 1 :
           a_left->minor < a_right->minor ? -1 : 0;
}
