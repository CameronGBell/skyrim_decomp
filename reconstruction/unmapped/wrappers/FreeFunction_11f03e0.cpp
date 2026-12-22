// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x11f03e0 Function11f03e0
// CI hash: 0x11f03e0 ?Function11f03e0@@YAPEAUSub11f03e0@@PEBUHost11f03e0@@@Z
// Adapted bodies: none
// Function11f03e0, Host11f03e0, Mid11f03e0, Leaf11f03e0, Sub11f03e0, mid0, leaf0, sub10, value, unk00: GUESS(low) STANDIN
#include "FreeFunction_11f03e0.h"

// Dereferences two leading pointers and returns the address of a subobject at offset 0x10.
Sub11f03e0* Function11f03e0(const Host11f03e0* a_host)
{
    return &a_host->mid0->leaf0->sub10;
}
