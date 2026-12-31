// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkaAnimationBinding, hkbAnimationBindingWithTriggers, hkbAnimationBindingSet, hkbGenerator, hkbCharacter: EXE_RTTI STANDIN; only what these functions need is declared
// hkbAnimationBindingSet::bindings, CharacterSetup::animationBindingSet, hkbCharacter::setup, hkbCharacter::animationBindingSet: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk00, animation, binding, CharacterSetup, unk10, index, Functionbbc7c0, GetAnimationBindingSet, unk58: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkaAnimationBinding, hkbAnimationBindingWithTriggers, hkbAnimationBindingSet (hkReferencedObject); hkbGenerator (hkbNode, hkbBindable)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct hkaAnimationBinding
{
    std::uint8_t              unk00[0x18];  // 00
    const hkReferencedObject* animation;    // 18
};

struct hkbAnimationBindingWithTriggers
{
    std::uint8_t         unk00[0x10];  // 00
    hkaAnimationBinding* binding;      // 10
};

struct hkbAnimationBindingSet
{
    std::uint8_t                              unk00[0x10];  // 00
    hkArray<hkbAnimationBindingWithTriggers*> bindings;     // 10
};

struct CharacterSetup
{
    std::uint8_t            unk00[0x38];          // 00
    hkbAnimationBindingSet* animationBindingSet;  // 38
};

class hkbGenerator : public hkReferencedObject
{
public:
    std::uint8_t unk10[0x118];  // 010
    std::int16_t index;         // 128
};

class hkbCharacter : public hkReferencedObject
{
public:
    void Functionbbc7c0(const hkbGenerator* a_generator);

    // The set of its own, or else the shared one.
    hkbAnimationBindingSet* GetAnimationBindingSet() const
    {
        if (animationBindingSet) {
            return animationBindingSet;
        }
        return setup ? setup->animationBindingSet : nullptr;
    }

    std::uint8_t            unk10[0x40];          // 10
    CharacterSetup*         setup;                // 50
    std::uint8_t            unk58[0x10];          // 58
    hkbAnimationBindingSet* animationBindingSet;  // 68
};
