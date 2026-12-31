// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Timer15bb3e0, Timer15bb3e0::Function15bb3e0, a_delta, a_active, Timer15bb3e0::unk00, Timer15bb3e0::unk04, Timer15bb3e0::unk08, Timer15bb3e0::unk0C, Timer15bb3e0::unk10: GUESS(low); owner, types and names are not identified, only what the function does
#pragma once

#include <cstdint>

class Timer15bb3e0
{
public:
    void Function15bb3e0(float a_delta, bool a_active);

    std::uint32_t unk00;  // 00
    float unk04;          // 04
    float unk08;          // 08
    float unk0C;          // 0C
    bool unk10;           // 10
};
