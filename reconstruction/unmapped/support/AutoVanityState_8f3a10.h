// Source exposure: mixed (community declarations through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoVanityState_8f3a10: EXE_RTTI STANDIN; AutoVanityState, of which no merged header declares this function
// GetCameraPosition, a_translation, a_rotation, target, object, g_distance20ba008: GUESS(low)
// TESCameraState, PlayerCamera, Actor, NiAVObject, NiMatrix3, NiPoint3, NiPointer, g_zeroPoint331c458: from skyrim/camera/BleedoutCameraState_8f4530.h, labelled there
#pragma once

#include "../../skyrim/camera/BleedoutCameraState_8f4530.h"

extern float g_distance20ba008;  // data at 0x20ba008

// Turns the camera around the player who does nothing.
class AutoVanityState_8f3a10 : public TESCameraState
{
public:
    // Finds the position of the camera for a rotation.
    void GetCameraPosition(NiPoint3& a_translation, const NiMatrix3& a_rotation) const;  // compared: 0x8f3a10
};
