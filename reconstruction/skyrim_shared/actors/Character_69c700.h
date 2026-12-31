// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned image listing; the walk over the factions follows the twin 0x69c810 (skyrim_shared/actors/Character_69c810), whose header is included
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character69c700, Character69c700::Function69c700: GUESS(low)
// Character, TESFaction and the faction visitor: from the included headers, labelled there
// Adapted bodies: the compared body, from its twin 0x69c810 (skyrim_shared/actors/Character_69c810)
#pragma once

#include <cstdint>

#include "Character_69c5f0.h"
#include "Character_69c810.h"

// The merged Character with the sum of its factions' major crime counters, which that class lacks.
class Character69c700 : public Character
{
public:
    std::int32_t Function69c700();  // compared: 0x69c700
};
