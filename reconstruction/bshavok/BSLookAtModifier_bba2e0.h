// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: the bodies named under Adapted bodies are adapted from merged units; the rest is read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLookAtModifier: EXE_RTTI
// BSLookAtModifierBoneData: OBSERVED STANDIN; as in bshavok/BSLookAtModifierBoneData_baffd0.h, from the type table of the image; guess: both arrays hold this type
// unk00, unk10, unk20, unk24, unk28, unk2C, unk30, unk50, unk58, unk68, unk78, unk7C, unk80, unk84, unk88, unk8C, unk90, unkA0, unkA8, unkB8, unkBC, unkC0, unkC4, unkC8, unkD0: GUESS(low); members are named by their offset
// hkArray, _data, _size, hkVector4, reserve: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from bshavok/hkReferencedObject_af3a50.h, labelled there
// hkbEventProperty, userData: CRASHLOGGER_PDB(59818@2026.10.24); from bshavok/hkReferencedObject_af3a50.h, labelled there
// hkbModifier: EXE_RTTI; from bshavok/hkReferencedObject_af3a50.h, labelled there
// hkBool: from bshavok/hkBool.h, which the included header brings in, labelled there
// a_other, AssignBones, a_to, a_from, oldSize, newSize, assigned, source, data, from, added, lacking, surplus, rest, i: GUESS(low)
// Adapted bodies: AssignBones, from hkArray::assign (reconstruction/bshavok/hkReferencedObject_af3a50.h, merged).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

// How one bone takes part in looking at a target.
class BSLookAtModifierBoneData
{
public:
    std::int16_t unk00;  // 00
    hkVector4    unk10;  // 10
    float        unk20;  // 20
    float        unk24;  // 24
    float        unk28;  // 28
    hkBool       unk2C;  // 2C
    hkVector4    unk30;  // 30
};
static_assert(sizeof(BSLookAtModifierBoneData) == 0x40, "BSLookAtModifierBoneData size");

// Makes one list of bones equal to another: assigns over the bones that are there, destroys those that are left over, from the last one
// down, and constructs those that are missing. hkArray::assign does the same, but destroys before it assigns.
// forced inline: Havok declares the copy and construction helpers of its arrays so, as the merged bshavok/HavokArrayCopy.h has them
__forceinline void AssignBones(hkArray<BSLookAtModifierBoneData>& a_to, const hkArray<BSLookAtModifierBoneData>& a_from)
{
    const int oldSize = a_to._size;
    const int newSize = a_from._size;
    const int assigned = newSize > oldSize ? oldSize : newSize;
    a_to.reserve(newSize);
    const BSLookAtModifierBoneData* source = a_from._data;
    BSLookAtModifierBoneData*       data = a_to._data;
    for (int i = 0; i < assigned; ++i) {
        data[i] = source[i];
    }
    const BSLookAtModifierBoneData* const from = a_from._data + assigned;
    BSLookAtModifierBoneData* const       added = a_to._data + assigned;
    const int lacking = newSize - assigned;
    const int surplus = oldSize - newSize;
    if (surplus > 0) {
        // The last one goes first.
        BSLookAtModifierBoneData* const rest = a_to._data + newSize;
        int i = surplus - 1;
        do {
            rest[i].~BSLookAtModifierBoneData();
        } while (--i >= 0);
    }
    for (int i = 0; i < lacking; ++i) {
        new (&added[i]) BSLookAtModifierBoneData(from[i]);
    }
    a_to._size = newSize;
}

// The merged declaration of this class has both arrays as hkArray<void>, which has no elements to copy, and it stands on an hkArray and an
// hkbModifier of its own. So it cannot be included beside hkReferencedObject_af3a50.h, from which the array copy here comes.
class BSLookAtModifier : public hkbModifier
{
public:
    BSLookAtModifier(const BSLookAtModifier& a_other);
    ~BSLookAtModifier() override;

    hkBool                            unk50;  // 50
    hkArray<BSLookAtModifierBoneData> unk58;  // 58
    hkArray<BSLookAtModifierBoneData> unk68;  // 68
    float                             unk78;  // 78
    float                             unk7C;  // 7C
    hkBool                            unk80;  // 80
    float                             unk84;  // 84
    float                             unk88;  // 88
    hkBool                            unk8C;  // 8C
    hkVector4                         unk90;  // 90
    hkBool                            unkA0;  // A0
    hkbEventProperty                  unkA8;  // A8
    hkBool                            unkB8;  // B8
    float                             unkBC;  // BC
    float                             unkC0;  // C0
    float                             unkC4;  // C4
    float                             unkC8;  // C8
    void*                             unkD0;  // D0
};
static_assert(offsetof(BSLookAtModifier, unkA8) == 0xA8, "BSLookAtModifier::unkA8 offset");
static_assert(sizeof(BSLookAtModifier) == 0xE0, "BSLookAtModifier size");
