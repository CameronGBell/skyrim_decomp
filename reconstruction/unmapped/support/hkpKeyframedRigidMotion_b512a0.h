// Source exposure: mixed (pinned image listing and RTTI, community declarations and CrashLogger PDB layouts via hkpMotion.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from reconstruction/bshavok/hkpCharacterMotion_b511f0.cpp and reconstruction/unmapped/support/hkpCharacterMotion_b69b70.h (CC0 project code, community declarations).
// hkpKeyframedRigidMotion: EXE_RTTI STANDIN; only the loaded-object constructor and finishing entry point
// hkpKeyframedRigidMotion::FinishLoadedObject, a_object, a_finishing, a_flag: GUESS(low); named for the in-place construction
#pragma once

#include "../../bshavok/hkpMotion.h"

class hkpKeyframedRigidMotion : public hkpMotion
{
public:
    // The base finishes the saved motion and restores the gravity factor.
    hkpKeyframedRigidMotion(hkFinishLoadedObjectFlag a_flag) : hkpMotion(a_flag) {}

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);
};
