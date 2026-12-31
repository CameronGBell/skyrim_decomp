// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: the body is adapted from the Fallout 4 decompilation; layout, offsets and callees come from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_7_o2.cpp:937
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureKeepAnEyeOnExecState: EXE_RTTI
// BGSProcedureKeepAnEyeOnExecState::LoadGame: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kVersionWithoutOldFlags: GUESS(low)
// BGSLoadFormBuffer, BGSLoadFormBuffer::LoadDataEndian, BGSLoadFormBuffer::GetVersion, a_data, a_size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the slot and the callees are those the function uses
// IAIWorldLocation, IAIWorldLocation::LoadGame, AIWorldLocationFactory: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// LocationCreator_4764d0, LocationCreator_4764d0::Create, LocationCreatorEntry_4764d0, LocationCreatorEntry_4764d0::name, LocationCreatorEntry_4764d0::creator, LocationCreatorEntry_4764d0::next, AIWorldLocationFactory::unk000, AIWorldLocationFactory::capacity, AIWorldLocationFactory::unk010, AIWorldLocationFactory::sentinel, AIWorldLocationFactory::unk020, AIWorldLocationFactory::entries, HashPointer_ce25f0, GetLocationFactory_449860, IAIWorldLocation::Slot00 to IAIWorldLocation::Slot14, a_out, a_key, a_name: GUESS(low)
// a_buffer, BGSProcedureKeepAnEyeOnExecState::observationLoc, BGSProcedureKeepAnEyeOnExecState::endPursuitLoc, AIWorldLocationFactory::GetCreator: GUESS(low); our own names; where the Fallout 4 source has a counterpart it is spelled differently
// BGSLoadFormBuffer::LoadString, a_elementSize, a_string: GUESS(low); our own names; CommonLibSSE-NG spells the counterpart differently or has none
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
#pragma once

#include <cstddef>
#include <cstdint>
#include "IAIWorldLocation_45f6c0.h"

class BGSLoadFormBuffer
{
public:
    virtual ~BGSLoadFormBuffer();         // 00
    virtual std::uint8_t GetVersion() const;  // 01

    void LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_elementSize);  // callee at 0x637e70, declared only
    void LoadString(BSFixedString& a_string);  // callee at 0x637c30, declared only
};

// Makes the objects of one registered type.
class LocationCreator_4764d0
{
public:
    virtual ~LocationCreator_4764d0();        // 00
    virtual IAIWorldLocation* Create();  // 01
};

struct LocationCreatorEntry_4764d0
{
    const char*              name;     // 00
    LocationCreator_4764d0*      creator;  // 08
    LocationCreatorEntry_4764d0* next;     // 10
};
static_assert(sizeof(LocationCreatorEntry_4764d0) == 0x18, "LocationCreatorEntry_4764d0 size");

// The factory of world locations: a hash table from type name to creator.
class AIWorldLocationFactory
{
public:
    // Returns the creator registered for the type name, or null.
    LocationCreator_4764d0* GetCreator(const BSFixedString& a_name) const
    {
        std::uint32_t hash;
        HashPointer_ce25f0(hash, a_name.value);
        LocationCreatorEntry_4764d0* const table = entries;
        if (!table) {
            return nullptr;
        }
        LocationCreatorEntry_4764d0* entry = &table[hash & (capacity - 1)];
        if (!entry->next) {
            return nullptr;
        }
        do {
            if (entry->name == a_name.value) {
                return entry->creator;
            }
            entry = entry->next;
        } while (entry != sentinel);
        return nullptr;
    }

    std::uint8_t             unk000[0xC];    // 000
    std::uint32_t            capacity;       // 00C
    std::uint8_t             unk010[0x8];    // 010
    LocationCreatorEntry_4764d0* sentinel;       // 018
    std::uint8_t             unk020[0x180];  // 020
    LocationCreatorEntry_4764d0* entries;        // 1A0
};
static_assert(offsetof(AIWorldLocationFactory, capacity) == 0xC, "AIWorldLocationFactory::capacity offset");
static_assert(offsetof(AIWorldLocationFactory, sentinel) == 0x18, "AIWorldLocationFactory::sentinel offset");
static_assert(offsetof(AIWorldLocationFactory, entries) == 0x1A0, "AIWorldLocationFactory::entries offset");

class CustomActorPackageData;

class BGSProcedureKeepAnEyeOnExecState
{
public:
    virtual ~BGSProcedureKeepAnEyeOnExecState();  // 00

    void LoadGame(BGSLoadFormBuffer* a_buffer, CustomActorPackageData* a_customData);  // compared: 0x4764d0

    const IAIWorldLocation* observationLoc;  // 08
    const IAIWorldLocation* endPursuitLoc;   // 10
};
static_assert(offsetof(BGSProcedureKeepAnEyeOnExecState, endPursuitLoc) == 0x10, "BGSProcedureKeepAnEyeOnExecState::endPursuitLoc offset");
