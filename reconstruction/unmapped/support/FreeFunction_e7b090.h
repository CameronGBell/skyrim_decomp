// Source exposure: mixed (the pinned image listing; FreeFunction_e7b860.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// InitPadState_e7b090: GUESS(low)
// PadState_e7b860 and its members, ResetOrientation_ea4bd0, ResetAngularVelocity_ea4bb0, ResetAcceleration_ea4bc0: from unmapped/support/FreeFunction_e7b860.h, labelled there
// kStickCentre: GUESS(low)
#pragma once

#include "unmapped/support/FreeFunction_e7b860.h"


// A stick that is not moved reports the middle of its range.
constexpr std::uint8_t kStickCentre = 0x80;

void InitPadState_e7b090(PadState_e7b860* a_data);  // compared: 0xe7b090
