// Source exposure: mixed (the pinned image listing; community, CrashLogger PDB and sibling names through the included header; run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb8d230 hkpSimpleContactConstraintData_b8d230::hkpSimpleContactConstraintData_b8d230
// CI hash: 0xb8d230 ??0hkpSimpleContactConstraintData_b8d230@@QEAA@PEAVhkpConstraintOwner@@PEBUhkpEntity_b8d230@@1@Z
// Adapted bodies: none.
#include "hkpSimpleContactConstraintData_b8d230.h"

// Starts with room for one contact point. The largest number of points is what fits into the largest block.
hkpSimpleContactConstraintData_b8d230::hkpSimpleContactConstraintData_b8d230(hkpConstraintOwner* a_owner, const hkpEntity_b8d230* a_bodyA, const hkpEntity_b8d230* a_bodyB) :
    owner(a_owner)
{
    constexpr int kMaxAtomSize = 0x4000;
    constexpr int kHeaderAndPointSize = 64;

    const int userDatasA = a_bodyA->numUserDatas;
    const int userDatasB = a_bodyB->numUserDatas;
    const std::uint16_t maxPoints = static_cast<std::uint16_t>(kMaxAtomSize / (kHeaderAndPointSize + (userDatasA + userDatasB) * 4));
    atom = Functionb8ca60(1, userDatasA, userDatasB, maxPoints);
    atom->info.Initialize();
    atomSize = atom->sizeOfAllAtoms;
}
