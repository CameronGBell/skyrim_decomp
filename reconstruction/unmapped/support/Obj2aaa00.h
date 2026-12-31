// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the body has the form of the merged 0x5c1260 (reconstruction/skyrim/magic/ActorMagicCaster.cpp)
// SPDX-License-Identifier: CC0-1.0
// Obj2aaa00, Function2aaa00, Obj2aaa00::flags, Obj2aaa00::unk00, kFlag2: GUESS(low) STANDIN; original owner is unknown
#pragma once

#include <cstddef>
#include <cstdint>

class Obj2aaa00
{
public:
    // The third bit of the flags; its meaning is not known.
    static constexpr std::uint32_t kFlag2 = 1 << 2;

    void Function2aaa00();  // compared: 0x2aaa00

    std::uint8_t  unk00[0x28];  // 00
    std::uint32_t flags;        // 28
};
static_assert(offsetof(Obj2aaa00, flags) == 0x28, "flags offset");
