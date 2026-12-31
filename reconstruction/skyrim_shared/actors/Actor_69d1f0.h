// Source exposure: mixed (pinned image listing; community declarations; names from a sibling symbol file; the sources of the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Actor_69d1f0, PlayerCharacter_69d1f0: GUESS(low) STANDIN; views of Actor and PlayerCharacter with the callees that the included header does not declare
// AddOwnerFactionFriendship, RemoveOwnerFactionFriendship: as in the merged PlayerCharacter_75aec0.h and PlayerCharacter_75af80.h, labelled there
// kCanBeOwnerBit: GUESS(low); the bit number of the CommonLibSSE-NG faction flag kCanBeOwner
// Function69d1f0, CanBeOwner69d1f0, FactionAt, Player69d1f0, kInlineStorageBit, a_faction, a_factions, a_index, a_level, a_add, a_rank: GUESS(low); Function69d1f0 as in the merged bsscript/Actor_a02960.h
#pragma once

#include "Actor_676930.h"

class PlayerCharacter_69d1f0 : public PlayerCharacter
{
public:
    void AddOwnerFactionFriendship(const TESFaction* a_faction, std::int32_t a_level);     // callee at 0x75aec0
    void RemoveOwnerFactionFriendship(const TESFaction* a_faction, std::int32_t a_level);  // callee at 0x75af80
};

class Actor_69d1f0 : public Actor
{
public:
    void Function69d1f0(bool a_add, std::int32_t a_rank);  // compared: 0x69d1f0
};

constexpr std::uint32_t kCanBeOwnerBit = 15;
constexpr std::uint32_t kInlineStorageBit = 31;

// Whether the faction can own things.
inline bool CanBeOwner69d1f0(const TESFaction* a_faction) { return TestBit(a_faction->factionFlags, kCanBeOwnerBit); }

// One entry of the list, from the inline storage or the heap; the top bit of the capacity word says which.
inline TESFaction*& FactionAt(FactionList& a_factions, std::uint32_t a_index)
{
    return ((static_cast<std::uint32_t>(a_factions.capacity) >> kInlineStorageBit) ? a_factions.inlineData : a_factions.heapData)[a_index];
}

inline PlayerCharacter_69d1f0* Player69d1f0() { return static_cast<PlayerCharacter_69d1f0*>(g_player3230778.pointer); }
