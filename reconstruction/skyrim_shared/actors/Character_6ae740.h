// Source exposure: mixed (community declarations; address library names; CrashLogger PDB names; the sources of skyrim_shared/actors/Character_6b5240.h and of the headers it includes, sibling sources and symbol names among them; run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, TESForm: from bsscript/Actor_6c5220.h, labelled there; Movement::MaxSpeeds, Movement::TypeData: from Character_6b5240.h, labelled there
// BGSMovementType, BGSMovementType::movementTypeData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view; TESRace: from bsscript/Actor_6ad970.h, labelled there
// BGSDefaultObjectManager::GetDefaultMovementType: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); a static function here, as in the merged TESRace.h
// a_index, a_speeds, current, found, index, movementType: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsscript/Actor_6c5220.h"
#include "Character_6b5240.h"

// How something moves: its name, its speeds and the thresholds of its animations.
class BGSMovementType : public TESForm
{
public:
    Movement::TypeData movementTypeData;  // 20
};
static_assert(offsetof(BGSMovementType, movementTypeData) == 0x20, "BGSMovementType::movementTypeData offset");

class BGSDefaultObjectManager
{
public:
    static BGSMovementType* GetDefaultMovementType(std::uint32_t a_index);  // callee at 0x393860
};
