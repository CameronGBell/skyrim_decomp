// Source exposure: mixed (sibling symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// VATSCameraState, VATSCameraState::GetTranslation, VATSTranslation: SYMBOLS(tesv-2013-map)
// VATSCameraState::pad00: GUESS(low)
#pragma once

#include <cstdint>
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"

class VATSCameraState
{
public:
    void GetTranslation(NiPoint3& a_out) const;  // compared: 0x900260

    std::uint8_t pad00[0x2C];
    NiPoint3     VATSTranslation;  // 2C
};
