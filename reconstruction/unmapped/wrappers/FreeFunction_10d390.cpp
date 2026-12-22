// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x10d390 Function10d390
// CI hash: 0x10d390 ?Function10d390@@YAXPEAUStringBuf10d390@@0@Z
// Adapted bodies: none
// Function10d390, StringBuf10d390, data, size10, cap18: GUESS(low) STANDIN
#include "FreeFunction_10d390.h"

// Moves a 32-byte small-buffer string layout into destination and resets source to empty inline state.
void Function10d390(StringBuf10d390* a_dst, StringBuf10d390* a_src)
{
    *a_dst = *a_src;
    a_src->size10 = 0;
    a_src->cap18 = 0xf;
    a_src->data[0] = 0;
}
