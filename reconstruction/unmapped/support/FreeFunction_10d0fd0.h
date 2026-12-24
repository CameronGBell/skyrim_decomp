// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction from the compared function; a twin of 0xc47160 (unmapped/support/FreeFunction_c47160.cpp)
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, the same as that of its twin 0xc47160 (unmapped/support/FreeFunction_c47160.cpp)
// FinishPair10d0fd0, Pair10d0fd0, first, second, Finish_aa77c0: GUESS(low)
#pragma once

#include <cstddef>

struct Pair10d0fd0
{
    void* first;  // 00
    void* second;  // 08
};
static_assert(offsetof(Pair10d0fd0, first) == 0, "first");
static_assert(offsetof(Pair10d0fd0, second) == 8, "second");

void Finish_aa77c0(void** field, int flag);

void FinishPair10d0fd0(Pair10d0fd0* pair, int flag);  // compared: 0x10d0fd0
