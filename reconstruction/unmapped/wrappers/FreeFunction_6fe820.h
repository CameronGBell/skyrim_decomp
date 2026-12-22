// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function6fe820, Host6fe820, Sub6fe820, Callee6fe820, unk00, sub10, f14c, unk150, f15b, g_val_6fe820: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub6fe820
{
    std::uint8_t unk00[0x14c];
    std::uint32_t f14c;
    std::uint8_t unk150[0xb];
    std::uint8_t f15b;
};
static_assert(offsetof(Sub6fe820, f15b) == 0x15b, "f15b offset");

struct Host6fe820
{
    std::uint8_t unk00[0x10];
    Sub6fe820* sub10;
};
static_assert(offsetof(Host6fe820, sub10) == 0x10, "sub10 offset");

extern std::uint32_t g_val_6fe820;
void Callee6fe820(Sub6fe820* a_sub);

// Updates sub10 fields and forwards it to the helper when non-null.
void Function6fe820(const Host6fe820* a_host);
