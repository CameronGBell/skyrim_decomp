// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: Stamped as a twin of matched 0xaddc20 (bshavok/hkbAttributeModifier_addc20) and of 0xb87b20 (bshavok/hkpBallAndSocketConstraintData_b50660): source copied, class, base and sizes replaced.
// hkpHingeLimitsData: EXE_RTTI STANDIN; the class of the table that its constructor stores, partial view straight on hkReferencedObject, without hkpConstraintData between them; only what the code uses is declared
// hkpHingeLimitsData::FinishLoadedObject: GUESS(low); named for what the body does
// Clone, unk10, unkA4: GUESS(low); named for what the code does and by offset
// Owneraa5f70, Owneraa5f70::Functionaa5f70: from bshavok/Owneraa5f70.h, labelled there (included by the .cpp); the copy helper that the Clone functions share
// Atoms: GUESS(medium); the atoms Clone copies, named for their role, the sizes add up to the copied size
// atoms: GUESS(medium) CRASHLOGGER_PDB(59818@2026.10.24); the name comes from the type of hkpRagdollConstraintData there, its use for this class is a guess
// rotations: GUESS(medium); named for their role
// angLimit, twoDAng: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the same role in a sibling class there
// LocalRotationsAtom, hkpAngLimitConstraintAtom, hkp2dAngConstraintAtom: from bshavok/hkpConstraintAtom.h, labelled there
// a_finishing, a_flag, a_object, copy, flag: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode.h"
#include "hkpConstraintAtom.h"

class hkpHingeLimitsData : public hkReferencedObject
{
public:
    // Used on an object that was loaded from a file; it leaves the loaded data as it is.
    hkpHingeLimitsData(hkFinishLoadedObjectFlag a_flag) : hkReferencedObject(a_flag) {}

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);

    // Called by Clone; not reconstructed here.
    hkpHingeLimitsData();

    hkpHingeLimitsData* Clone() const;

    // The part that Clone copies: the two orientations, the angle limit and the two-dimensional angle atom.
    struct Atoms
    {
        LocalRotationsAtom rotations;  // 00
        hkpAngLimitConstraintAtom angLimit;  // 70
        hkp2dAngConstraintAtom twoDAng;  // 80
    };

    std::uint64_t unk10[2];   // 10
    Atoms         atoms;      // 20
    std::uint32_t unkA4[3];   // A4
};
static_assert(sizeof(hkpHingeLimitsData) == 176, "the size that Clone asks for");
static_assert(sizeof(hkpHingeLimitsData::Atoms) == 132, "the size that Clone copies");
static_assert(offsetof(hkpHingeLimitsData, atoms) == 0x20, "where Clone copies from and to");
