// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionecb9a0, Str_ecb9a0: GUESS(low)
#pragma once

#include <cstdint>

struct Str_ecb9a0
{
    const char* data;  // 0x00

    explicit Str_ecb9a0(const char* a_text);  // 0xeb0f90
    ~Str_ecb9a0();                            // 0xeb1100
    void Assign_eb1250(const Str_ecb9a0* a_other);  // 0xeb1250
    const Str_ecb9a0* self() const { return this; }
};

bool Functionecb9a0(void* a_unused, Str_ecb9a0* a_dst);  // compared: 0xecb9a0
