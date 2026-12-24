// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: the array layout, its allocator and its policy are those of the merged GFxEditTextCharacter_d990a0.h; the destructor is adapted from the cited CommonLibSSE-NG bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ~Arraye250e0 from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:26 to 30 (GArrayDataBase::~GArrayDataBase, MIT), DestructArray from include/RE/G/GConstructorMov.h:54 to 60 (GConstructorMov::DestructArray, MIT).
// Arraye250e0: GUESS(low) STANDIN; a Scaleform array, of which only the destructor is compared
// data, size, policy, DestructArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Elemente250e0, Slot01, unk08, unk0C, unk10, unk18, unk1C: GUESS(low) STANDIN; the image has no type information for its table at 0x1a3c850
// GMemory, GAllocatorBaseGH, GArrayDefaultPolicy, UPInt: declared and labelled in the included header
#pragma once

#include "GFxEditTextCharacter_d990a0.h"

// The element of this array. The copy at 0xe03940 fills these members.
class Elemente250e0
{
public:
    virtual ~Elemente250e0();  // 00
    virtual void Slot01();     // 01

    std::uint16_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    void*         unk10;  // 10
    std::uint16_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
};
static_assert(offsetof(Elemente250e0, unk0C) == 0x0C, "Elemente250e0::unk0C offset");
static_assert(offsetof(Elemente250e0, unk10) == 0x10, "Elemente250e0::unk10 offset");
static_assert(offsetof(Elemente250e0, unk1C) == 0x1C, "Elemente250e0::unk1C offset");
static_assert(sizeof(Elemente250e0) == 0x20, "Elemente250e0 size");

// A growable Scaleform array of such elements.
class Arraye250e0
{
public:
    // Destroys the elements, the last one first, and frees their memory.
    ~Arraye250e0();  // compared: 0xe250e0

    // Destroys a_count elements from a_ptr on, the last one first.
    static void DestructArray(Elemente250e0* a_ptr, UPInt a_count)
    {
        a_ptr += a_count - 1;
        for (UPInt i = 0; i < a_count; ++i) {
            a_ptr->~Elemente250e0();
            --a_ptr;
        }
    }

    Elemente250e0*      data;    // 00
    UPInt               size;    // 08
    GArrayDefaultPolicy policy;  // 10
};
static_assert(offsetof(Arraye250e0, policy) == 0x10, "policy offset");
static_assert(sizeof(Arraye250e0) == 0x18, "Arraye250e0 size");
