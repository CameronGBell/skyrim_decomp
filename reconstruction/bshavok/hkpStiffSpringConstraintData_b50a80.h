// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xaddc20 (bshavok/hkbAttributeModifier_addc20) and of 0xb87b20 (bshavok/hkpBallAndSocketConstraintData_b50660): source copied, class, base and sizes replaced.
// hkpStiffSpringConstraintData: EXE_RTTI STANDIN; the class of the table that its constructor stores, partial view straight on hkReferencedObject, without hkpConstraintData between them; only what the code uses is declared
// hkpStiffSpringConstraintData::FinishLoadedObject: GUESS(low); named for what the body does
// Clone, unk10, unk58: GUESS(low); named for what the code does and by offset
// Owneraa5f70, Owneraa5f70::Functionaa5f70: from bshavok/Owneraa5f70.h, labelled there (included by the .cpp); the copy helper that the Clone functions share
// Atoms, atoms, pivots, spring: GUESS(medium); the atoms Clone copies, named for their role, the sizes add up to the copied size
// LocalTranslationsAtom, SpringAtom: from bshavok/hkpConstraintAtom.h, labelled there
// a_finishing, a_flag, a_object, copy, flag: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode.h"
#include "hkpConstraintAtom.h"

class hkpStiffSpringConstraintData : public hkReferencedObject
{
public:
    // Used on an object that was loaded from a file; it leaves the loaded data as it is.
    hkpStiffSpringConstraintData(hkFinishLoadedObjectFlag a_flag) : hkReferencedObject(a_flag) {}

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);

    // Called by Clone; not reconstructed here.
    hkpStiffSpringConstraintData();

    hkpStiffSpringConstraintData* Clone() const;

    // The part that Clone copies: the two pivots and the spring atom.
    struct Atoms
    {
        LocalTranslationsAtom pivots;  // 00
        SpringAtom spring;  // 30
    };

    std::uint64_t unk10[2];   // 10
    Atoms         atoms;      // 20
    std::uint32_t unk58[2];   // 58
};
static_assert(sizeof(hkpStiffSpringConstraintData) == 96, "the size that Clone asks for");
static_assert(sizeof(hkpStiffSpringConstraintData::Atoms) == 56, "the size that Clone copies");
static_assert(offsetof(hkpStiffSpringConstraintData, atoms) == 0x20, "where Clone copies from and to");
