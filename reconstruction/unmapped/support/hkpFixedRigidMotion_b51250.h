// Source exposure: mixed (pinned image listing and RTTI, community declarations and CrashLogger PDB layouts via hkpMotion.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from reconstruction/bshavok/hkpCharacterMotion_b511f0.cpp and reconstruction/unmapped/support/hkpCharacterMotion_b69b70.h (CC0 project code, community declarations).
// hkpFixedRigidMotion: EXE_RTTI STANDIN; only the loaded-object constructor and finishing entry point
// hkpFixedRigidMotion::FinishLoadedObject, a_object, a_finishing, a_flag: GUESS(low); named for the in-place construction
#pragma once

#include "hkpKeyframedRigidMotion_b512a0.h"

class hkpFixedRigidMotion : public hkpKeyframedRigidMotion
{
public:
    // The base finishes the saved motion and restores the gravity factor.
    hkpFixedRigidMotion(hkFinishLoadedObjectFlag a_flag) : hkpKeyframedRigidMotion(a_flag) {}

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);
};
