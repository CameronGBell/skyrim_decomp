// Source exposure: mixed (the pinned image listing, community headers, sibling sources and CrashLogger names through included project headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Blast5dd770, Reference5dd770, BlastSearch5dd770, BlastList5dd770: GUESS(low) STANDIN; the lookup at 0x5ddca0 suggests an explosion
// Visit, status, BlastPointer, OwnerPointer, FindExplosion5dd770, GetSource, owner, unk30, source, result, data, capacity, unk0C, size, a_list, a_search, cursor, end, handle, blast, keepLooking: GUESS(low)
#pragma once

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"
#include "../../skyrim_shared/forms/TESForm_180a90.h"

class Reference5dd770 : public TESForm, public BSHandleRefObject
{
};

class Blast5dd770 : public Reference5dd770
{
public:
    TESForm* GetSource() const;  // 0x7e5160

    std::uint8_t unk30[200];                  // 30
    BSPointerHandle<Reference5dd770> owner;  // F8
};

struct BlastSearch5dd770
{
    // Stop at the first matching source and owner.
    std::uint32_t Visit(const BSPointerHandle<Blast5dd770>& handle)
    {
        using BlastPointer = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Blast5dd770>>;
        using OwnerPointer = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Reference5dd770>>;
        std::uint32_t status = 1;
        BlastPointer blast(handle);
        if (blast && blast->GetSource() == source &&
            OwnerPointer(BSPointerHandle<Reference5dd770>(blast->owner)).get() == owner) {
            result = blast;
            status = 0;
        }
        return status;
    }

    TESForm* source;              // 00
    Reference5dd770* owner;       // 08
    NiPointer<Blast5dd770> result;  // 10
};

struct BlastList5dd770
{
    BSPointerHandle<Blast5dd770>* data;  // 00
    std::uint32_t capacity;              // 08
    std::uint32_t unk0C;                 // 0C
    std::uint32_t size;                  // 10
};

std::uint32_t FindExplosion5dd770(const BlastList5dd770* a_list, BlastSearch5dd770* a_search);
