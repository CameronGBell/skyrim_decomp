// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: the body is adapted from the Fallout 4 decompilation; layout, offsets and callees come from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406c0000_4_o2.cpp:717
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureActivateExecState: EXE_RTTI
// BGSProcedureActivateExecState::LoadGame: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IAITarget: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESObject, TESBoundObject: EXE_RTTI
// BGSLoadFormBuffer, BGSLoadFormBuffer::LoadDataEndian, a_data, a_size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the slot and the callees are those the function uses
// IAIWorldLocation, IAIWorldLocation::LoadGame, AIWorldLocationFactory: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// LocationCreator_45f6c0, LocationCreator_45f6c0::Create, LocationCreatorEntry_45f6c0, LocationCreatorEntry_45f6c0::name, LocationCreatorEntry_45f6c0::creator, LocationCreatorEntry_45f6c0::next, AIWorldLocationFactory::unk000, AIWorldLocationFactory::capacity, AIWorldLocationFactory::unk010, AIWorldLocationFactory::sentinel, AIWorldLocationFactory::unk020, AIWorldLocationFactory::entries, HashPointer_ce25f0, GetLocationFactory_449860, IAIWorldLocation::Slot00 to IAIWorldLocation::Slot14, a_out, a_key, a_name: GUESS(low)
// BSPathingRequest, BSTSmartPointer, PathingStreamLoadGame::Stream: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSPathingRequest::refCount, BSTSmartPointer::ptr, BSTSmartPointer::Release, PathingStreamRead::Slot00 to PathingStreamRead::Slot0C, PathingStreamLoadGame::buffer, a_request, a_object: GUESS(low)
// IPackageData, BGSPackageDataList, BGSPackageDataList::GetByUID, CustomActorPackageData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// LookupFormById_1e5860: GUESS(low)
// a_buffer, a_customData, BGSProcedureActivateExecState::activateItem, BGSProcedureActivateExecState::activateObject, BGSProcedureActivateExecState::location, BGSProcedureActivateExecState::request, BGSProcedureActivateExecState::numToActivate, BGSProcedureActivateExecState::activateAnimTimer, BGSProcedureActivateExecState::activateAnim, BGSProcedureActivateExecState::locationIsExactForFurniture, IPackageDataAITarget, AIWorldLocationFactory::GetCreator, PathingStreamRead, PathingStreamRead::ReadRequest, PathingStreamLoadGame, CustomActorPackageData::packageData, a_uid: GUESS(low); our own names; where the Fallout 4 source has a counterpart it is spelled differently
// BGSLoadFormBuffer::LoadString, a_elementSize, a_id, a_string: GUESS(low); our own names; CommonLibSSE-NG spells the counterpart differently or has none
// BGSLoadFormBuffer::LoadFormID: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14074c1f0.cpp:42 resembles BSTSmartPointer::~BSTSmartPointer (found by the origin check after drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fe0000_5_f4.cpp:573 resembles BSTSmartPointer::operator= (found by the origin check after drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_c_o2.cpp:709 resembles BSTSmartPointer::Release (found by the origin check after drafting; nothing was adapted from it; CC0-1.0)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>
#include "PathingStreamRead_45f6c0.h"
#include "IAIWorldLocation_45f6c0.h"
#include "../../skyrim_shared/forms/TESForm.h"

class BGSLoadFormBuffer
{
public:
    void LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_elementSize);  // callee at 0x637e70, declared only
    void LoadFormID(std::uint32_t& a_id);  // callee at 0x637ab0, declared only
    void LoadString(BSFixedString& a_string);  // callee at 0x637c30, declared only
};

// Makes the objects of one registered type.
class LocationCreator_45f6c0
{
public:
    virtual ~LocationCreator_45f6c0();        // 00
    virtual IAIWorldLocation* Create();  // 01
};

struct LocationCreatorEntry_45f6c0
{
    const char*              name;     // 00
    LocationCreator_45f6c0*      creator;  // 08
    LocationCreatorEntry_45f6c0* next;     // 10
};
static_assert(sizeof(LocationCreatorEntry_45f6c0) == 0x18, "LocationCreatorEntry_45f6c0 size");

// The factory of world locations: a hash table from type name to creator.
class AIWorldLocationFactory
{
public:
    // Returns the creator registered for the type name, or null.
    LocationCreator_45f6c0* GetCreator(const BSFixedString& a_name) const
    {
        std::uint32_t hash;
        HashPointer_ce25f0(hash, a_name.value);
        LocationCreatorEntry_45f6c0* const table = entries;
        if (!table) {
            return nullptr;
        }
        LocationCreatorEntry_45f6c0* entry = &table[hash & (capacity - 1)];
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
    LocationCreatorEntry_45f6c0* sentinel;       // 018
    std::uint8_t             unk020[0x180];  // 020
    LocationCreatorEntry_45f6c0* entries;        // 1A0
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

TESForm* LookupFormById_1e5860(std::uint32_t a_id);  // callee at 0x1e5860, declared only

class TESObject : public TESForm
{
};

class TESBoundObject : public TESObject
{
};

// Something a package procedure is aimed at.
class IAITarget
{
public:
    virtual ~IAITarget();  // 00
};

// The same as an entry of a package's data.
class IPackageDataAITarget : public IAITarget, public IPackageData
{
};

class BGSProcedureActivateExecState
{
public:
    virtual ~BGSProcedureActivateExecState();  // 00

    void LoadGame(BGSLoadFormBuffer* a_buffer, CustomActorPackageData* a_customData);  // compared: 0x45f6c0

    IAITarget*                        activateItem;                 // 08
    TESBoundObject*                   activateObject;               // 10
    IAIWorldLocation*                 location;                     // 18
    BSTSmartPointer<BSPathingRequest> request;                      // 20
    std::int32_t                      numToActivate;                // 28
    float                             activateAnimTimer;            // 2C
    bool                              activateAnim;                 // 30
    bool                              locationIsExactForFurniture;  // 31
};
static_assert(offsetof(BGSProcedureActivateExecState, location) == 0x18, "BGSProcedureActivateExecState::location offset");
static_assert(offsetof(BGSProcedureActivateExecState, request) == 0x20, "BGSProcedureActivateExecState::request offset");
static_assert(offsetof(BGSProcedureActivateExecState, locationIsExactForFurniture) == 0x31, "BGSProcedureActivateExecState::locationIsExactForFurniture offset");
static_assert(sizeof(BGSProcedureActivateExecState) == 0x38, "BGSProcedureActivateExecState size");
