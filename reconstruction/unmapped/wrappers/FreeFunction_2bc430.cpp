// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x2bc430 Function2bc430
// CI hash: 0x2bc430 ?Function2bc430@@YAXPEBUHost2bc430@@M@Z
// Adapted bodies: none
// Function2bc430, Host2bc430, Sub2bc430, unk00, f24, f40, f41, unk42, sub68: GUESS(low) STANDIN
#include "FreeFunction_2bc430.h"

// Stores a_val into sub68->f24 when bit 0 of f40 is set, bit 0 of f41 is clear, and sub68 is non-null.
void Function2bc430(const Host2bc430* a_host, float a_val)
{
    if ((a_host->f40 & 1u) != 0 && (a_host->f41 & 1u) == 0 && a_host->sub68)
    {
        a_host->sub68->f24 = a_val;
    }
}
