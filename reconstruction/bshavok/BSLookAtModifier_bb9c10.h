// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h and the headers it includes, the sources named there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the merged twin 0xbb8750 (bshavok/BSLimbIKModifier_bb8750.cpp) and written from the pinned image listing.
// BSLookAtModifier: EXE_RTTI
// unk50, unk58, unk68, unk78, unk7C, unk80, unk84, unk88, unk8C, unk90, unkA0, unkA4, unkA8, unkB0, unkB8, unkBC, unkC0, unkC4, unkC8, unkD0: GUESS(low); offsets and sizes are from the image
// hkbModifier, hkArray: from bshavok/hkbNode_b06940.h and the headers it includes, labelled there
// Adapted bodies: the form of the constructor, from the merged unit 0xbb8750 (bshavok/BSLimbIKModifier_bb8750.cpp); none other
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "hkbNode_b06940.h"

class BSLookAtModifier : public hkbModifier
{
public:
    BSLookAtModifier();
    ~BSLookAtModifier() override;

    bool          unk50;  // 50
    hkArray<void*> unk58;  // 58
    hkArray<void*> unk68;  // 68
    float         unk78;  // 78
    float         unk7C;  // 7C
    bool          unk80;  // 80
    float         unk84;  // 84
    float         unk88;  // 88
    bool          unk8C;  // 8C
    __m128        unk90;  // 90
    bool          unkA0;  // A0
    std::uint32_t unkA4;  // A4
    std::int32_t  unkA8;  // A8
    void*         unkB0;  // B0
    bool          unkB8;  // B8
    float         unkBC;  // BC
    float         unkC0;  // C0
    float         unkC4;  // C4
    float         unkC8;  // C8
    void*         unkD0;  // D0
};
