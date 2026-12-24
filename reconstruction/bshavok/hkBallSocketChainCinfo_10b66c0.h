// Source exposure: mixed (FNV and Fallout 3 siblings, for a resemblance only; run-time type information of the image; CrashLogger PDB names; through the included twin header, community declarations; the pinned image listing).
// Code origin: written as a twin of the merged 0x10b5d30 (bshavok/hkBallAndSocketConstraintCinfo_10b5d30); the info class, the data class and its size differ
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: CreateConstraintData, from its twin 0x10b5d30 (bshavok/hkBallAndSocketConstraintCinfo_10b5d30). The origin check reports hkReferencedObject::operator new, declared in the included twin header, as similar to momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/constraint/motor/velocity/hkpvelocityconstraintmotor.cpp:29 (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00960000_od.cpp:7464 (CC0-1.0); those files were not opened while drafting, nothing was adapted from them, and the bodies were written from the pinned image listing.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/constraint/motor/velocity/hkpvelocityconstraintmotor.cpp:29 resembles hkReferencedObject::operator new (operatornew in the origin check) (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00960000_od.cpp:7464 resembles hkReferencedObject::operator new (operatornew in the origin check) (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// hkBallSocketChainCinfo, hkConstraintChainCinfo_10b66c0: EXE_RTTI; the function is in the table of hkBallSocketChainCinfo
// hkpBallSocketChainData: CRASHLOGGER_PDB(59818@2026.10.24)
// CreateConstraintData, unk18: GUESS(low); the function has the name of its twin
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkBallAndSocketConstraintCinfo_10b5d30.h"

class hkpBallSocketChainData : public hkpConstraintData
{
public:
    hkpBallSocketChainData();  // callee at 0xb76830, declared only

    std::uint64_t unk18[0x7];  // 18
};
static_assert(sizeof(hkpBallSocketChainData) == 0x50, "the allocation size the function requests");

// The merged header of hkConstraintChainCinfo declares its own hkConstraintCinfo without the created data, so it
// cannot be combined with the base that this function needs.
struct hkConstraintChainCinfo_10b66c0 : public hkConstraintCinfo
{
};

struct hkBallSocketChainCinfo : public hkConstraintChainCinfo_10b66c0
{
public:
    // Creates the ball and socket chain data once and returns the size of that object.
    std::uint32_t CreateConstraintData();  // compared: 0x10b66c0
};
