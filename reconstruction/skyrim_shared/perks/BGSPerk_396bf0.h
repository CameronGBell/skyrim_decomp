// Source exposure: mixed (through TESForm.h, community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// BGSPerk, BGSPerk::~BGSPerk, BGSPerk::InitializeData, BGSPerk::ClearData, BGSPerk::Load, BGSPerk::InitItemImpl, BGSPerk::perkConditions, BGSPerk::perkEntries, BGSPerk::nextPerk: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESCondition, BSTArray: STANDIN GUESS(low); layout-only views of the members this body reads, offsets read from the listing
// nextPerkID: GUESS(low); unresolved form ID sharing storage with nextPerk
#pragma once

#include <cstdint>
#include <cstddef>
#include "../forms/TESForm.h"

class BGSPerkEntry;

// TESCondition: STANDIN GUESS(low); opaque condition head, only its address is used here.
struct TESCondition
{
    void* head;  // 00
};
static_assert(sizeof(TESCondition) == 0x8, "TESCondition size");

// BSTArray: STANDIN GUESS(low); data first, element count at 0x10.
template <class T>
struct BSTArray
{
    T* data;                 // 00
    std::uint32_t capacity;  // 08
    std::uint32_t pad0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t pad14;     // 14
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

class BGSPerk : public TESForm
{
public:
    virtual ~BGSPerk();                 // 00
    virtual void InitializeData();      // 04
    virtual void ClearData();           // 05
    virtual bool Load(TESFile* a_mod);  // 06
    virtual void InitItemImpl();        // compared: 0x396bf0  // slot 13

    std::uint8_t unknown20[0x38];         // 20, storage only: the perk data and rank fields
    TESCondition perkConditions;          // 58
    BSTArray<BGSPerkEntry*> perkEntries;  // 60
    union {  // 78, the serialized form ID is resolved during initialization
        std::uint32_t nextPerkID;
        BGSPerk* nextPerk;
    };
};
static_assert(sizeof(BGSPerk) == 0x80, "BGSPerk size");
static_assert(offsetof(BGSPerk, perkConditions) == 0x58, "perkConditions offset");
static_assert(offsetof(BGSPerk, perkEntries) == 0x60, "perkEntries offset");
static_assert(offsetof(BGSPerk, nextPerk) == 0x78, "nextPerk offset");
