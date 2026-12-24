// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the compared function.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// FinishPairc47160, Pairc47160, first, second, Finish_aa77c0: GUESS(low)
#pragma once

#include <cstddef>

struct Pairc47160
{
    void* first;  // 00
    void* second;  // 08
};
static_assert(offsetof(Pairc47160, first) == 0, "first");
static_assert(offsetof(Pairc47160, second) == 8, "second");

void Finish_aa77c0(void** field, int flag);

void FinishPairc47160(Pairc47160* pair, int flag);  // compared: 0xc47160
