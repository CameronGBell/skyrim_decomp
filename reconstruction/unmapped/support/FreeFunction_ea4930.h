// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; declarations written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// LibpadPadState, userColor, unk00, unk10, unk23B3, lightBarRed, lightBarGreen, lightBarBlue: GUESS(low) STANDIN
// Functionea4930, a_pad: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A partial view of one pad slot: the user colour number and the light bar colour chosen from it.
struct LibpadPadState
{
    std::uint8_t unk00[0x0C];      // 0x0000
    std::int32_t userColor;        // 0x000C
    std::uint8_t unk10[0x23A0];    // 0x0010
    std::uint8_t lightBarRed;      // 0x23B0
    std::uint8_t lightBarGreen;    // 0x23B1
    std::uint8_t lightBarBlue;     // 0x23B2
    std::uint8_t unk23B3[0x05];    // 0x23B3
};
static_assert(offsetof(LibpadPadState, userColor) == 0x0C, "colour number offset");
static_assert(offsetof(LibpadPadState, lightBarRed) == 0x23B0, "light bar offset");
static_assert(sizeof(LibpadPadState) == 0x23B8, "pad slot size");

std::int32_t Functionea4930(LibpadPadState* a_pad);  // compared: 0xea4930
