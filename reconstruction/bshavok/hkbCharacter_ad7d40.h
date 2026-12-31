// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbAnimationBindingSet: EXE_RTTI
// hkbCharacterSetup, hkbCharacter: EXE_RTTI STANDIN; only what these functions need is declared
// hkbAnimationBindingSet::bindings, hkbCharacterSetup::animationBindingSet, hkbCharacter::setup, hkbCharacter::animationBindingSet: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AnimationBindingArray, _data, _size, _capacityAndFlags, SetAnimationBindingSet, unk10, GetAnimationBindingSet, unk58: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct AnimationBindingArray
{
    // Starts empty.
    AnimationBindingArray() :
        _data(nullptr),
        _size(0),
        _capacityAndFlags(static_cast<std::int32_t>(0x80000000))
    {}

    void*        _data;              // 00
    std::int32_t _size;              // 08
    std::int32_t _capacityAndFlags;  // 0C
};

class hkbAnimationBindingSet : public hkReferencedObject
{
public:
    AnimationBindingArray bindings;  // 10
};

class hkbCharacterSetup : public hkReferencedObject
{
public:
    // Takes the set over from its only owner.
    void SetAnimationBindingSet(hkbAnimationBindingSet* a_set)
    {
        if (animationBindingSet && animationBindingSet != a_set) {
            animationBindingSet->RemoveReference();
        }
        animationBindingSet = a_set;
    }

    std::uint8_t            unk10[0x28];          // 10
    hkbAnimationBindingSet* animationBindingSet;  // 38
};

class hkbCharacter : public hkReferencedObject
{
public:
    hkbAnimationBindingSet* GetAnimationBindingSet();

    std::uint8_t            unk10[0x40];          // 10
    hkbCharacterSetup*      setup;                // 50
    std::uint8_t            unk58[0x10];          // 58
    hkbAnimationBindingSet* animationBindingSet;  // 68
};
