// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function588f30, PtrRange_588f30, Dispatch_125ad40: GUESS(low)
#pragma once

#include <cstddef>

struct PtrRange_588f30
{
    void** begin00;  // 00
    void** end08;    // 08
};
static_assert(sizeof(PtrRange_588f30) == 0x10, "PtrRange_588f30 size");

void Dispatch_125ad40(void* a_ctx, void* a_item);  // external: 0x125ad40

bool Function588f30(const PtrRange_588f30* a_range, void* a_ctx);  // compared: 0x588f30
