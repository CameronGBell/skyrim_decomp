// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: the body is adapted from the Fallout 4 decompilation; layout, offsets and callees come from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140700000_2_o2.cpp:1505
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureTravelExecState: EXE_RTTI
// BGSProcedureTravelExecState::LoadGame: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IPackageDataAIWorldLocationHandle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSProcedureTravelExecState::unk22: GUESS(low)
// BGSLoadFormBuffer, BGSLoadFormBuffer::LoadDataEndian, a_data, a_size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the slot and the callees are those the function uses
// IAIWorldLocation, IAIWorldLocation::LoadGame, AIWorldLocationFactory: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// LocationCreator_488760, LocationCreator_488760::Create, LocationCreatorEntry_488760, LocationCreatorEntry_488760::name, LocationCreatorEntry_488760::creator, LocationCreatorEntry_488760::next, AIWorldLocationFactory::unk000, AIWorldLocationFactory::capacity, AIWorldLocationFactory::unk010, AIWorldLocationFactory::sentinel, AIWorldLocationFactory::unk020, AIWorldLocationFactory::entries, HashPointer_ce25f0, GetLocationFactory_449860, IAIWorldLocation::Slot00 to IAIWorldLocation::Slot14, a_out, a_key, a_name: GUESS(low)
// BSPathingRequest, BSTSmartPointer, PathingStreamLoadGame::Stream: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSPathingRequest::refCount, BSTSmartPointer::ptr, BSTSmartPointer::Release, PathingStreamRead::Slot00 to PathingStreamRead::Slot0C, PathingStreamLoadGame::buffer, a_request, a_object: GUESS(low)
// IPackageData, BGSPackageDataList, BGSPackageDataList::GetByUID, CustomActorPackageData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_buffer, a_customData, BGSProcedureTravelExecState::destination, BGSProcedureTravelExecState::packLocData, BGSProcedureTravelExecState::request, BGSProcedureTravelExecState::newPackage, BGSProcedureTravelExecState::doneClothesChange, BGSProcedureTravelExecState::atDestination, AIWorldLocationFactory::GetCreator, PathingStreamRead, PathingStreamRead::ReadRequest, PathingStreamLoadGame, CustomActorPackageData::packageData, a_uid: GUESS(low); our own names; where the Fallout 4 source has a counterpart it is spelled differently
// BGSLoadFormBuffer::LoadString, a_elementSize, a_string: GUESS(low); our own names; CommonLibSSE-NG spells the counterpart differently or has none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14074c1f0.cpp:42 resembles BSTSmartPointer::~BSTSmartPointer (found by the origin check after drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fe0000_5_f4.cpp:573 resembles BSTSmartPointer::operator= (found by the origin check after drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_c_o2.cpp:709 resembles BSTSmartPointer::Release (found by the origin check after drafting; nothing was adapted from it; CC0-1.0)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>
#include "PathingStreamRead_45f6c0.h"
#include "IAIWorldLocation_45f6c0.h"

class BGSLoadFormBuffer
{
public:
    void LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_elementSize);  // callee at 0x637e70, declared only
    void LoadString(BSFixedString& a_string);  // callee at 0x637c30, declared only
};

// Makes the objects of one registered type.
class LocationCreator_488760
{
public:
    virtual ~LocationCreator_488760();        // 00
    virtual IAIWorldLocation* Create();  // 01
};

struct LocationCreatorEntry_488760
{
    const char*              name;     // 00
    LocationCreator_488760*      creator;  // 08
    LocationCreatorEntry_488760* next;     // 10
};
static_assert(sizeof(LocationCreatorEntry_488760) == 0x18, "LocationCreatorEntry_488760 size");

// The factory of world locations: a hash table from type name to creator.
class AIWorldLocationFactory
{
public:
    // Returns the creator registered for the type name, or null.
    LocationCreator_488760* GetCreator(const BSFixedString& a_name) const
    {
        std::uint32_t hash;
        HashPointer_ce25f0(hash, a_name.value);
        LocationCreatorEntry_488760* const table = entries;
        if (!table) {
            return nullptr;
        }
        LocationCreatorEntry_488760* entry = &table[hash & (capacity - 1)];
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
    LocationCreatorEntry_488760* sentinel;       // 018
    std::uint8_t             unk020[0x180];  // 020
    LocationCreatorEntry_488760* entries;        // 1A0
};
static_assert(offsetof(AIWorldLocationFactory, capacity) == 0xC, "AIWorldLocationFactory::capacity offset");
static_assert(offsetof(AIWorldLocationFactory, sentinel) == 0x18, "AIWorldLocationFactory::sentinel offset");
static_assert(offsetof(AIWorldLocationFactory, entries) == 0x1A0, "AIWorldLocationFactory::entries offset");

class IPackageData
{
public:
    virtual ~IPackageData();  // 00
};

class BGSPackageDataList
{
public:
    IPackageData* GetByUID(std::uint8_t a_uid) const;  // callee at 0x44bcd0, declared only
};

// The data a custom package keeps for the actor that runs it.
class CustomActorPackageData
{
public:
    virtual ~CustomActorPackageData();  // 00

    BGSPackageDataList packageData;  // 08
};
static_assert(offsetof(CustomActorPackageData, packageData) == 0x8, "CustomActorPackageData::packageData offset");

// A world location as an entry of a package's data.
class IPackageDataAIWorldLocationHandle : public IAIWorldLocation, public IPackageData
{
};

class BGSProcedureTravelExecState
{
public:
    virtual ~BGSProcedureTravelExecState();  // 00

    void LoadGame(BGSLoadFormBuffer* a_buffer, CustomActorPackageData* a_customData);  // compared: 0x488760

    const IAIWorldLocation*            destination;        // 08
    IPackageDataAIWorldLocationHandle* packLocData;        // 10
    BSTSmartPointer<BSPathingRequest>  request;            // 18
    bool                               newPackage;         // 20
    bool                               doneClothesChange;  // 21
    bool                               unk22;              // 22
    bool                               atDestination;      // 23
};
static_assert(offsetof(BGSProcedureTravelExecState, request) == 0x18, "BGSProcedureTravelExecState::request offset");
static_assert(offsetof(BGSProcedureTravelExecState, atDestination) == 0x23, "BGSProcedureTravelExecState::atDestination offset");
