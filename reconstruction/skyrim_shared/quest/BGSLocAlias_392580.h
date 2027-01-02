// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community declarations, CrashLogger PDB names and the Fallout 4 sibling's member names through the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BGSLocAlias, BGSBaseAlias, TESFile, BSFixedStringCI, ByteOrder, Function_392ab0 and their members: from the included headers, labelled there
// BGSStoryEventManager, GetSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetEventIndex_533200, FindMember_533280, a_eventType, a_eventIndex, a_memberCode: GUESS(low) STANDIN; declared as in skyrim_shared/quest/BGSStoryEvent_532c50.h and bsscript/StoryEventArguments.h
// g_forceIntoTable209a380: GUESS(low); the same object as g_table209a380 in bsscript/BSTScatterTableBase_1f420.h
// LocAliasFillType, kConditions, kForcedLocation, kFromAlias, kFromEvent, kFromExternalAlias: GUESS(low)
// LocAliasFlag, kReservesLocation, kOptional, kNoAlias, kMaxNameSize: GUESS(low)
// kAliasStart, kAliasEnd, kAliasName, kFlags, kSetsReserves, kSetsOptional, kForcedForm, kFromAliasID, kAliasKeyword, kEventType, kEventMember, kExternalQuest, kExternalAliasID, kForceIntoAlias, kCondition: GUESS(low)
// AsPendingForm, RememberForceInto, ReadNumber, a_number, text, a_formID, a_alias, a_target, a_file, replaced, subrecord, name, formID, target, oldFlags: GUESS(low)
#pragma once

#include <cstdint>

#include "../../bscore/BSFixedStringCI.h"
#include "../../bscore/ByteOrder.h"
#include "../../unmapped/support/Function_392ab0.h"
#include "../forms/TESFile_262b20.h"
#include "BGSLocAlias_392450.h"

// The types of the parts of a record that describe an alias of a location, as they are stored in the file.
enum : std::int32_t
{
    kAliasStart = 'SLLA',
    kAliasEnd = 'DELA',
    kAliasName = 'DILA',
    kFlags = 'MANF',
    kSetsReserves = 'MANB',
    kSetsOptional = 'MANO',
    kForcedForm = 'LFLA',
    kFromAliasID = 'AFLA',
    kAliasKeyword = 'MANK',
    kEventType = 'EFLA',
    kEventMember = 'DFLA',
    kExternalQuest = 'QELA',
    kExternalAliasID = 'AELA',
    kForceIntoAlias = 'IFLA',
    kCondition = 'ADTC',
};

// guess: how the alias finds its location.
enum LocAliasFillType : std::uint16_t
{
    kConditions = 0,
    kForcedLocation = 1,
    kFromAlias = 2,
    kFromEvent = 3,
    kFromExternalAlias = 4,
};

// guess: what the two flags that have a part of the record of their own mean.
enum LocAliasFlag : std::uint32_t
{
    kReservesLocation = 1 << 0,
    kOptional = 1 << 1,
};

// The number that stands for no alias, no event and no member of an event.
constexpr std::uint32_t kNoAlias = 0xFFFFFFFF;

// The size of the buffer for the name of an alias.
constexpr std::uint32_t kMaxNameSize = 0x104;

// Holds what is known about each kind of story event. Partial view.
class BGSStoryEventManager
{
public:
    static BGSStoryEventManager* GetSingleton();  // callee at 0x36dc90

    std::uint32_t GetEventIndex_533200(std::uint32_t a_eventType) const;                                // callee at 0x533200
    std::uint32_t FindMember_533280(std::uint32_t a_eventIndex, std::uint32_t a_memberCode) const;  // callee at 0x533280
};

// guess: which alias the location is put into as well, for each alias that has one.
extern Function_392ab0 g_forceIntoTable209a380;  // data at 0x209a380

// A form that is only known by its number yet, in the place where the pointer to it goes later.
inline void* AsPendingForm(std::uint32_t a_formID)
{
    return reinterpret_cast<void*>(static_cast<std::uintptr_t>(a_formID));
}

// Reads a number from the part of a record that the file stands at and puts its bytes in the machine's order.
inline void ReadNumber(TESFile* a_file, std::uint32_t& a_number)
{
    a_file->ReadData(&a_number, sizeof(a_number));
    if (a_file->IsBigEndian()) {
        ByteOrder::Swap(a_number);
    }
}

// Notes the alias that another alias puts its location into.
inline void RememberForceInto(const BGSLocAlias* a_alias, const std::uint32_t& a_target)
{
    bool replaced;
    g_forceIntoTable209a380.Function392ab0(reinterpret_cast<std::uint64_t>(a_alias), a_target, &replaced);
}
