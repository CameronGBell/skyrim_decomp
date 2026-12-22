// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; body written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// kUserColorBlue, kUserColorRed, kUserColorGreen, kUserColorPink, kErrorNoDevice, kErrorInvalidColor: GUESS(low)
// 0xea4930 Functionea4930
// CI hash: 0xea4930 ?Functionea4930@@YAHPEAULibpadPadState@@@Z
// Adapted bodies: none
#include "FreeFunction_ea4930.h"

namespace
{
    constexpr std::int32_t kUserColorBlue = 1;
    constexpr std::int32_t kUserColorRed = 2;
    constexpr std::int32_t kUserColorGreen = 3;
    constexpr std::int32_t kUserColorPink = 4;
    constexpr std::int32_t kErrorNoDevice = static_cast<std::int32_t>(0x8001002D);
    constexpr std::int32_t kErrorInvalidColor = static_cast<std::int32_t>(0x80010002);
}

// Sets the slot's light bar to the default colour of its user colour number.
std::int32_t Functionea4930(LibpadPadState* a_pad)
{
    if (!a_pad || a_pad->userColor == 0) {
        return kErrorNoDevice;
    }
    switch (a_pad->userColor) {
    case kUserColorBlue:
        a_pad->lightBarRed = 0;
        a_pad->lightBarGreen = 0;
        a_pad->lightBarBlue = 0x40;
        return 0;
    case kUserColorRed:
        a_pad->lightBarRed = 0x40;
        a_pad->lightBarGreen = 0;
        a_pad->lightBarBlue = 0;
        return 0;
    case kUserColorGreen:
        a_pad->lightBarRed = 0;
        a_pad->lightBarGreen = 0x40;
        a_pad->lightBarBlue = 0;
        return 0;
    case kUserColorPink:
        a_pad->lightBarRed = 0x20;
        a_pad->lightBarGreen = 0;
        a_pad->lightBarBlue = 0x20;
        return 0;
    default:
        return kErrorInvalidColor;
    }
}
