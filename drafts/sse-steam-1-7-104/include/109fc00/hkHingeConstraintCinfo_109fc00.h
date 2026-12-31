// Source exposure: mixed (pinned image listing and run-time type information, community declarations, map, sibling and PDB names through included headers).
// Code origin: original reconstruction from the pinned listing following hkPrismaticConstraintCinfo::LoadBinary and hkHingeConstraintCinfo::SaveBinary.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkHingeConstraintCinfo::LoadBinary: GUESS(low); reads the fields written by SaveBinary in the same order
// hkHingeConstraintCinfo, hkpHingeConstraintData: EXE_RTTI
// hkpHingeConstraintData::transforms, unkB0: GUESS(low); the two frames agree with hkHingeConstraintCinfo::SaveBinary
#pragma once

#include "ConstraintPivotScale.h"

class hkpHingeConstraintData : public hkpConstraintData
{
public:
    alignas(16) hkpSetLocalTransformsConstraintAtom transforms;  // 20
    std::uint8_t unkB0[0x30];                                   // B0
};
static_assert(sizeof(hkpHingeConstraintData) == 0xE0, "the hinge allocation size");

struct hkHingeConstraintCinfo : hkConstraintCinfo
{
    void LoadBinary(NiStream& a_stream) override;  // 02
};
