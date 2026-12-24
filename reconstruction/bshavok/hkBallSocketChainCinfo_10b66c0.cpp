// Source exposure: mixed (FNV and Fallout 3 siblings, for a resemblance only; run-time type information of the image; CrashLogger PDB names; through the included twin header, community declarations; the pinned image listing).
// Code origin: written as a twin of the merged 0x10b5d30 (bshavok/hkBallAndSocketConstraintCinfo_10b5d30); the info class, the data class and its size differ
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10b66c0 hkBallSocketChainCinfo::CreateConstraintData
// CI hash: 0x10b66c0 ?CreateConstraintData@hkBallSocketChainCinfo@@QEAAIXZ
// Adapted bodies: CreateConstraintData, from its twin 0x10b5d30 (bshavok/hkBallAndSocketConstraintCinfo_10b5d30). The origin check reports hkReferencedObject::operator new, declared in the included twin header, as similar to momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/constraint/motor/velocity/hkpvelocityconstraintmotor.cpp:29 (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00960000_od.cpp:7464 (CC0-1.0); those files were not opened while drafting, nothing was adapted from them, and the bodies were written from the pinned image listing.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/constraint/motor/velocity/hkpvelocityconstraintmotor.cpp:29 resembles hkReferencedObject::operator new (operatornew in the origin check) (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00960000_od.cpp:7464 resembles hkReferencedObject::operator new (operatornew in the origin check) (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "hkBallSocketChainCinfo_10b66c0.h"

// Creates the ball and socket chain data unless it already exists, and returns the size of that object.
std::uint32_t hkBallSocketChainCinfo::CreateConstraintData()
{
    AutoMemContext context(0x32);
    if (createdData == nullptr) {
        createdData = new hkpBallSocketChainData;
    }
    return sizeof(hkpBallSocketChainData);
}
