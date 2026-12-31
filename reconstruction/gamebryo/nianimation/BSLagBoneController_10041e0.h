// Source exposure: mixed (CrashLogger PDB names; sibling symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSLagBoneController, NiTimeController: EXE_RTTI
// NiObject: from gamebryo/nimain/NiObject.h, labelled there
// BSLagBoneController::IsEqual, NiTimeController::IsEqual: CRASHLOGGER_PDB(59818@2026.10.24)
// LocalRotation, LocalPosition, fLinVelocity, fRotVelocity, fMaxDistance: SYMBOLS(fo4-pdb)
// unk10: GUESS(low)
#pragma once

#include <cstdint>
#include "../nimain/NiObject.h"

class NiTimeController : public NiObject
{
public:
    bool IsEqual(NiObject* a_object) override;

    std::uint8_t unk10[0x38];  // 10
};

class BSLagBoneController : public NiTimeController
{
public:
    bool IsEqual(NiObject* a_object) override;

    float LocalRotation[4];  // 48
    float LocalPosition[3];  // 58
    float fLinVelocity;      // 64
    float fRotVelocity;      // 68
    float fMaxDistance;      // 6C
};
static_assert(sizeof(BSLagBoneController) == 0x70, "BSLagBoneController size");
