// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function14a2180, Variant_14a2180, GetFallback_545380, CopyString_eb11e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Variant_14a2180
{
    std::int32_t kind;     // 0x00
    std::uint8_t value04;  // 0x04

    const void* GetFallback_545380();  // 0x545380
};
static_assert(offsetof(Variant_14a2180, value04) == 0x04, "value04 offset");

void CopyString_eb11e0(void* a_dst, const void* a_src);  // 0xeb11e0

void Function14a2180(Variant_14a2180* a_src, void* a_dst);  // compared: 0x14a2180
