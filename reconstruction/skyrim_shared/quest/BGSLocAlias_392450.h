// Source exposure: mixed (momusdigital/f4_decomp; community declarations; the executable's RTTI; the pinned image listing).
// Code origin: the compared body is adapted from the Fallout 4 decompilation; types, offsets and callees follow the pinned image listing
// Adapted bodies: BGSLocAlias::~BGSLocAlias, from BGSLocAlias::~BGSLocAlias (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140560000_a_f4.cpp:158, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140560000_a_f4.cpp:158
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSLocAlias::~BGSLocAlias: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSBaseAlias::Load, BGSBaseAlias::InitItem, BGSBaseAlias::QType, BGSLocAlias::Load, BGSLocAlias::InitItem, BGSLocAlias::QType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward declaration only
// a_file, a_form: GUESS(low)
// BGSLocAlias, BGSBaseAlias: EXE_RTTI
// TESCondition, BGSBaseAlias::aliasName, BGSBaseAlias::owningQuest, BGSBaseAlias::aliasID, BGSBaseAlias::flags, BGSBaseAlias::fillType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLocAlias::forcedLocation, BGSLocAlias::forcedFromAlias, BGSLocAlias::forcedAliasFilter, BGSLocAlias::forcedFromEvent, BGSLocAlias::forcedEventData, BGSLocAlias::externalQuest, BGSLocAlias::externalAlias: GUESS(low); pForcedLoc, uiForcedFromAlias, pForcedFromAliasFilter, uiForcedFromEvent, uiForcedEventData, pExternalQuest and uiExternalAlias in momusdigital/f4_decomp; fitted to the offsets of this build
// ScatterTable, ScatterTable::Entry, ScatterTable::Entry::key, ScatterTable::unk00, ScatterTable::capacity, ScatterTable::free, ScatterTable::unk14, ScatterTable::sentinel, ScatterTable::unk20, ScatterTable::entries, ScatterTable::Remove, HashPointer_ce25f0, a_hash, a_pointer, a_key, hash, entry, previous, g_209a378, TESQuest: GUESS(low); the table is named by its address
// ScatterTable::Entry::value, ScatterTable::Entry::next, next: GUESS(low); members of our own table view and a local variable
// BGSLocAlias::conditions, TESCondition::head: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
#pragma once

#include "../forms/TESCondition_4a6810.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include "../../bscore/BSFixedString.h"

class TESForm;
class TESQuest;

class BGSBaseAlias
{
public:
    virtual ~BGSBaseAlias() {}                               // 00
    virtual bool                 Load(TESFile* a_file);      // 01
    virtual void                 InitItem(TESForm* a_form);  // 02
    virtual const BSFixedString& QType() const;              // 03

    BSFixedString aliasName;    // 08
    TESQuest*     owningQuest;  // 10
    std::uint32_t aliasID;      // 18
    std::uint32_t flags;        // 1C
    std::uint16_t fillType;     // 20
};
static_assert(sizeof(BGSBaseAlias) == 0x28, "BGSBaseAlias size");

class BGSLocAlias : public BGSBaseAlias
{
public:
    ~BGSLocAlias() override;  // 00, compared: 0x392450

    bool                 Load(TESFile* a_file) override;      // 01, compared: 0x392580
    void                 InitItem(TESForm* a_form) override;  // 02
    const BSFixedString& QType() const override;              // 03

    void*         forcedLocation;     // 28
    std::uint32_t forcedFromAlias;    // 30
    void*         forcedAliasFilter;  // 38
    std::uint32_t forcedFromEvent;    // 40
    std::uint32_t forcedEventData;    // 44
    void*         externalQuest;      // 48
    std::uint32_t externalAlias;      // 50
    TESCondition* conditions;         // 58
};
static_assert(offsetof(BGSLocAlias, forcedFromEvent) == 0x40, "BGSLocAlias::forcedFromEvent offset");
static_assert(offsetof(BGSLocAlias, conditions) == 0x58, "BGSLocAlias::conditions offset");

void HashPointer_ce25f0(std::uint32_t& a_hash, const void* a_pointer);  // callee at 0xce25f0

// A hash table whose entries that share a slot are chained; the chain ends at a fixed address.
template <class K, class V>
struct ScatterTable
{
    struct Entry
    {
        K      key;    // 00
        V      value;  // 08
        Entry* next;   // 10; null while the entry is free
    };

    std::uint8_t  unk00[0xC];  // 00
    std::uint32_t capacity;    // 0C
    std::uint32_t free;        // 10
    std::uint32_t unk14;       // 14
    Entry*        sentinel;    // 18
    std::uint8_t  unk20[0x8];  // 20
    Entry*        entries;     // 28

    // Removes the entry of a key, if there is one. The next entry of the chain moves into its place.
    void Remove(const K& a_key)
    {
        std::uint32_t hash;
        HashPointer_ce25f0(hash, a_key);
        if (!entries) {
            return;
        }
        Entry* entry = entries + (hash & (capacity - 1));
        if (!entry->next) {
            return;
        }
        Entry* previous = nullptr;
        do {
            if (entry->key == a_key) {
                Entry* const next = entry->next;
                if (next == sentinel) {
                    if (previous) {
                        previous->next = sentinel;
                    }
                    entry->next = nullptr;
                } else {
                    entry->next = nullptr;
                    memcpy_s(entry, sizeof(Entry), next, sizeof(Entry));
                    next->next = nullptr;
                }
                ++free;
                break;
            }
            previous = entry;
            entry = entry->next;
        } while (entry != sentinel);
    }
};
extern ScatterTable<const BGSLocAlias*, void*> g_209a378;
