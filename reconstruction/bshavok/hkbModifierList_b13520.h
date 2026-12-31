// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbBindable, hkbModifier, hkbModifierList: EXE_RTTI STANDIN; only what these functions need is declared
// hkbBindable::variableBindingSet, hkbBindable::cachedBindables: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CachedBindable, unk00, unk28, userData, name, unk40, modifiers: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkbModifier (hkbNode)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_aac9a0.h"

class hkbBindable : public hkReferencedObject
{
public:
    // A binding that was found once.
    struct CachedBindable
    {
        std::uint8_t unk00[0x10];  // 00
    };

    hkRefPtr<hkReferencedObject> variableBindingSet;  // 10
    hkArray<CachedBindable>      cachedBindables;     // 18
    std::uint8_t                 unk28[0x8];          // 28
};

class hkbModifier : public hkbBindable
{
public:
    std::uint64_t userData;     // 30
    hkStringPtr   name;         // 38
    std::uint8_t  unk40[0x10];  // 40
};

class hkbModifierList : public hkbModifier
{
public:
    ~hkbModifierList() override;

    hkArray<hkbModifier*> modifiers;  // 50
};
