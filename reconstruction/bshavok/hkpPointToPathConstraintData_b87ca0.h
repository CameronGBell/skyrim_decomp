// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xb87b20 (bshavok/hkpBallAndSocketConstraintData_b50660): source copied, class and sizes replaced, FinishLoadedObject left out, the atoms at another offset.
// hkpPointToPathConstraintData: EXE_RTTI STANDIN; the class of the table that its constructor stores, partial view straight on hkReferencedObject, without hkpConstraintData between them; only what the code uses is declared
// Clone, unk10, unk30: GUESS(low); named for what the code does and by offset
// Owneraa5f70, Owneraa5f70::Functionaa5f70: from bshavok/Owneraa5f70.h, labelled there (included by the .cpp); the copy helper that the Clone functions share
// Atoms, atoms, bridge: GUESS(medium); the atoms Clone copies, named for their role, the sizes add up to the copied size
// BridgeAtom: from bshavok/hkpConstraintAtom.h, labelled there
// copy: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode.h"
#include "hkpConstraintAtom.h"

class hkpPointToPathConstraintData : public hkReferencedObject
{
public:
    // Called by Clone; not reconstructed here.
    hkpPointToPathConstraintData();

    hkpPointToPathConstraintData* Clone() const;

    // The part that Clone copies: one bridge atom.
    struct Atoms
    {
        BridgeAtom bridge;  // 00
    };

    std::uint64_t unk10[1];   // 10
    Atoms         atoms;      // 18
    std::uint32_t unk30[36];  // 30
};
static_assert(sizeof(hkpPointToPathConstraintData) == 192, "the size that Clone asks for");
static_assert(sizeof(hkpPointToPathConstraintData::Atoms) == 24, "the size that Clone copies");
static_assert(offsetof(hkpPointToPathConstraintData, atoms) == 0x18, "where Clone copies from and to");
