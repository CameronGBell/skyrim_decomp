// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function8e0250, Dispatch_8e0250, Handle0_8e0290, Handle1_8e0760, Handle2_8e0a50, Handle3_8e0c90, Handle4_8e0f50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Dispatch_8e0250
{
    std::uint8_t unk00[0x4C];  // 0x00
    std::int32_t kind;         // 0x4C

    void Handle0_8e0290();  // 0x8e0290
    void Handle1_8e0760();  // 0x8e0760
    void Handle2_8e0a50();  // 0x8e0a50
    void Handle3_8e0c90();  // 0x8e0c90
    void Handle4_8e0f50();  // 0x8e0f50
};
static_assert(offsetof(Dispatch_8e0250, kind) == 0x4C, "kind offset");

void Function8e0250(Dispatch_8e0250* a_self);  // compared: 0x8e0250
