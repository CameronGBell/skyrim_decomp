// Source exposure: mixed (the pinned image listing; 2013 map names and run-time type names through the merged header skyrim/ai/combat/CombatPathingRequestGeneric_85eef0.h, labelled there; CommonLibSSE-NG declarations and CrashLogger PDB names through the merged header skyrim/ai/combat/CombatBehaviorSavedData.h, labelled there; sibling declarations through the merged header gamebryo/nimain/NiPointer.h, labelled there).
// Code origin: adapted from the merged twin 0x85eef0 (skyrim/ai/combat/CombatPathingRequestGeneric_85eef0) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathingGoalPolicy_8d5d10, unk00, LoadGame, a_buffer: GUESS(low) STANDIN; which goal of the image this is is not known
// CombatPathingRequestGeneric_85eef0, CombatPathingSearchPolicyStandard_85eef0: from skyrim/ai/combat/CombatPathingRequestGeneric_85eef0.h, labelled there
// NiPointer: from gamebryo/nimain/NiPointer.h, labelled there
// CombatObject, BGSLoadGameBuffer, LoadObject: from skyrim/ai/combat/CombatBehaviorSavedData.h, labelled there
// Adapted bodies: the compared body is adapted from the merged twin 0x85eef0 (skyrim/ai/combat/CombatPathingRequestGeneric_85eef0).
#pragma once

#include "CombatPathingRequestGeneric_85eef0.h"
#include "../../../gamebryo/nimain/NiPointer.h"

// A goal that only holds the combat object.
class CombatPathingGoalPolicy_8d5d10
{
public:
    // Replaces the held combat object with the one read from a save game.
    void LoadGame(BGSLoadGameBuffer* a_buffer) { unk00 = a_buffer->LoadObject(); }

    NiPointer<CombatObject> unk00;  // 00
};
static_assert(sizeof(CombatPathingGoalPolicy_8d5d10) == 0x8, "CombatPathingGoalPolicy_8d5d10 size");
