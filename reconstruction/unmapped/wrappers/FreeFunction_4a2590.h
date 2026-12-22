// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function4a2590, Obj4a2590, Callee4a2590, f00, unk08, sub10: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj4a2590
{
    std::uint64_t f00;
    std::uint64_t unk08;
    std::uint8_t sub10;
};
static_assert(offsetof(Obj4a2590, sub10) == 0x10, "sub10 offset");

bool Callee4a2590(const void* a_lhs, const void* a_rhs);

// Returns true when f00 differs or the helper reports inequality on sub10.
bool Function4a2590(const Obj4a2590* a_lhs, const Obj4a2590* a_rhs);
