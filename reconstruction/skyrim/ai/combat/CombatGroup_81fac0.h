// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the public Fallout 4 sibling decompilation; the image's run-time type information, through included headers; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation cited in the .cpp; layouts, offsets, slots and the order of the writes from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatGroup, CombatMember, CombatSearchLocation, CombatSearchDoor, CombatGroupDetectionListener, BSPathingLOSGridMap: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatGroup::groupID, CombatGroup::groupIndex, CombatGroup::targets, CombatGroup::members, CombatGroup::detectionListener, CombatGroup::allyKilledTimer, CombatGroup::avoidThreathTimer, CombatGroup::unk50, CombatGroup::detectionDialogueTimers, CombatGroup::updateTimer, CombatGroup::musicThreatRatioTimer, CombatGroup::unkC0, CombatGroup::unkC8, CombatGroup::unkCC, CombatGroup::unkD0, CombatGroup::unkD4, CombatGroup::searchState, CombatGroup::gridMap: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatGroup::searchUpdateTimer, CombatGroup::searchAreaUpdateTimer, CombatGroup::searchStartedTimeStamp, CombatGroup::targetToSearchFor, CombatGroup::searchTargetLoc, CombatGroup::searchRadius, CombatGroup::searchLocations, CombatGroup::searchDoors, CombatGroup::initializedMemberCount, CombatGroup::fleeCount, CombatGroup::fightCount, CombatGroup::musicState: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatMember::memberHandle, CombatMember::groupStrengthUpdateTimer, CombatMember::threatValue, CombatSearchLocation::loc, CombatSearchLocation::timestamp, CombatSearchLocation::unk1C, CombatSearchDoor::doorHandle, CombatSearchDoor::linkedDoorHandle, CombatSearchDoor::unk08: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatSearchDoor::unk09, CombatSearchDoor::unk0A: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatGroup::SaveGame, CombatMember::SaveGame, CombatSearchLocation::SaveGame, CombatSearchDoor::SaveGame, BSPathingLOSGridMap::SaveGame: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTArray, BSTArray::data, BSTArray::size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray::unk08, BSTArray::unk14, BSPathingLOSGridMap::Slot01, CombatGroup::unkDC, CombatGroup::unk15D: GUESS(low)
// CombatGroup::unk11C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatGroup::GetTargets, CombatGroup::GetMembers, CombatGroup::GetSearchLocations, CombatGroup::GetSearchDoors, a_buffer, a_stream, a_handle, a_flags, actor, reference, targetCount, memberCount, locationCount, doorCount, hasGridMap, stream, index, kDetectionDialogueTimers: GUESS(low)
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the base is declared
// ActorPointer18ff80: STANDIN GUESS(low); the name the merged HandleManager18ff80_442be0.h gives it, which cannot be included beside CombatPathingRequest_8e50d0.h
// CombatTarget::SaveGame, BGSSaveGameBuffer::SaveActorReference, BGSSaveGameBuffer::SaveReference: from the merged units 0x817a30, 0x442be0 and 0x17ad80, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "CombatPathingRequest_8e50d0.h"
#include "CombatTarget_817a30.h"

// A game character; only the base matters here.
class Actor : public TESObjectREFR
{
};

using ActorPointer18ff80 = BSPointerHandleSmartPointer<HandleManager18ff80<Actor>>;

// An array whose elements lie in one block.
template <class T>
class BSTArray
{
public:
    T*            data;   // 00
    std::uint64_t unk08;  // 08
    std::uint32_t size;   // 10
    std::uint32_t unk14;  // 14
};
static_assert(sizeof(BSTArray<int>) == 0x18, "BSTArray size");

// One actor that fights on the group's side.
struct CombatMember
{
    // Writes the actor and both numbers.
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        a_buffer->SaveActorReference(ActorHandle(memberHandle), 0);
        a_buffer->SaveValue(groupStrengthUpdateTimer);
        a_buffer->SaveValue(threatValue);
    }

    ActorHandle memberHandle;              // 00
    float       groupStrengthUpdateTimer;  // 04
    float       threatValue;               // 08
};
static_assert(sizeof(CombatMember) == 0x0C, "CombatMember size");

// One place the group searches.
struct CombatSearchLocation
{
    // Writes the place, the number after the time stamp, then the time stamp.
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        loc.SaveGame(a_buffer);
        a_buffer->SaveValue(unk1C);
        SaveTimeOne_736f90(&timestamp.timeStamp, a_buffer);
    }

    AreaLocation loc;        // 00
    AITimeStamp  timestamp;  // 18
    float        unk1C;      // 1C
};
static_assert(sizeof(CombatSearchLocation) == 0x20, "CombatSearchLocation size");

// A door the group searches, with the door it leads to.
struct CombatSearchDoor
{
    // Writes both doors and the three flags.
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        a_buffer->SaveReference(ObjectRefHandle(doorHandle), 0);
        a_buffer->SaveReference(ObjectRefHandle(linkedDoorHandle), 0);
        a_buffer->SaveValue(unk08);
        a_buffer->SaveValue(unk09);
        a_buffer->SaveValue(unk0A);
    }

    ObjectRefHandle doorHandle;        // 00
    ObjectRefHandle linkedDoorHandle;  // 04
    std::uint8_t    unk08;             // 08
    std::uint8_t    unk09;             // 09
    std::uint8_t    unk0A;             // 0A
};
static_assert(sizeof(CombatSearchDoor) == 0x0C, "CombatSearchDoor size");

// The line-of-sight grid of a search.
class BSPathingLOSGridMap
{
public:
    virtual ~BSPathingLOSGridMap();                         // 00
    virtual void Slot01();                                  // 01
    virtual void SaveGame(BSPathingStreamWrite& a_stream);  // 02
};

class CombatGroupDetectionListener;

// How many kinds of detection dialogue have a timer of their own.
constexpr std::uint32_t kDetectionDialogueTimers = 11;

// Actors that fight together, what they know about their enemies, and their search.
class CombatGroup
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);  // compared: 0x81fac0

    // The four arrays by address, as the code that saves them uses them.
    BSTArray<CombatTarget>*         GetTargets() { return &targets; }
    BSTArray<CombatMember>*         GetMembers() { return &members; }
    BSTArray<CombatSearchLocation>* GetSearchLocations() { return &searchLocations; }
    BSTArray<CombatSearchDoor>*     GetSearchDoors() { return &searchDoors; }

    std::uint32_t                  groupID;                      // 000
    std::uint32_t                  groupIndex;                   // 004
    BSTArray<CombatTarget>         targets;                      // 008
    BSTArray<CombatMember>         members;                      // 020
    CombatGroupDetectionListener*  detectionListener;            // 038
    AITimer                        allyKilledTimer;              // 040
    AITimer                        avoidThreathTimer;            // 048
    AITimer                        unk50;                        // 050
    AITimer                        detectionDialogueTimers[kDetectionDialogueTimers];  // 058
    AITimer                        updateTimer;                  // 0B0
    AITimer                        musicThreatRatioTimer;        // 0B8
    AITimer                        unkC0;                        // 0C0
    float                          unkC8;                        // 0C8
    float                          unkCC;                        // 0CC
    float                          unkD0;                        // 0D0
    float                          unkD4;                        // 0D4
    std::uint32_t                  searchState;                  // 0D8
    std::uint32_t                  unkDC;                        // 0DC
    BSPathingLOSGridMap*           gridMap;                      // 0E0
    AITimer                        searchUpdateTimer;            // 0E8
    AITimer                        searchAreaUpdateTimer;        // 0F0
    AITimeStamp                    searchStartedTimeStamp;       // 0F8
    ActorHandle                    targetToSearchFor;            // 0FC
    AreaLocation                   searchTargetLoc;              // 100
    float                          searchRadius;                 // 118
    std::uint32_t                  unk11C;                       // 11C
    BSTArray<CombatSearchLocation> searchLocations;              // 120
    BSTArray<CombatSearchDoor>     searchDoors;                  // 138
    std::uint32_t                  initializedMemberCount;       // 150
    std::uint32_t                  fleeCount;                    // 154
    std::uint32_t                  fightCount;                   // 158
    std::uint8_t                   musicState;                   // 15C
    std::uint8_t                   unk15D[0x0B];                 // 15D
};
static_assert(offsetof(CombatGroup, updateTimer) == 0xB0, "CombatGroup::updateTimer offset");
static_assert(offsetof(CombatGroup, gridMap) == 0xE0, "CombatGroup::gridMap offset");
static_assert(offsetof(CombatGroup, searchTargetLoc) == 0x100, "CombatGroup::searchTargetLoc offset");
static_assert(offsetof(CombatGroup, searchDoors) == 0x138, "CombatGroup::searchDoors offset");
static_assert(offsetof(CombatGroup, musicState) == 0x15C, "CombatGroup::musicState offset");
static_assert(sizeof(CombatGroup) == 0x168, "CombatGroup size");
