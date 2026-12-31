// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the callback follows skyrim/interface/LoadingMenu_94bb30.h and LoadingMenu::Function94bb30 of skyrim/interface/LoadingMenu_94bb30.cpp at 25741b858b (same contributor, MIT); names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// JournalMenu: EXE_RTTI STANDIN; the function that hands the callback to the script, at 0x9ac4d0, is slot 1 of this class; declared again because the merged headers of this menu bring a movie class that clashes with the one the callback arguments need
// JournalMenu::Function9ac8b0, kPercent, kTextSize: GUESS(low)
// Calendar, Calendar::GetTimeDateString, a_dest, a_max, a_showYear: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged headers of this class lack the function
// PlayerSkills: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerSkills::Function78dc60, a_experience, a_nextExperience: GUESS(low)
// g_calendar21a05d0: GUESS(low)
// Actor::GetLevel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/Actor_6d32c0.h
// PlayerCharacter::skills: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/PlayerCharacter_741580.h
// PlayerCharacter::GetSkills, g_player3230778: GUESS(low); through skyrim_shared/actors/PlayerCharacter_741580.h
// PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name this unit was drafted with; declared in the included skyrim_shared/actors/PlayerCharacter_741580.h, which names its own source
// FxResponseArgs: STANDIN EXE_RTTI; through skyrim/interface/FxDelegateArgs_924f20.h
// FxDelegateArgs: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim/interface/FxDelegateArgs_924f20.h
// GFxValue: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim/interface/GFxValue_918c30.h
#pragma once

#include "../../skyrim_shared/actors/PlayerCharacter_741580.h"

#include <cstddef>
#include <cstdint>

#include "FxDelegateArgs_924f20.h"

// The calendar of the game; only the function that writes the date is declared.
class Calendar
{
public:
    void GetTimeDateString(char* a_dest, std::uint32_t a_max, bool a_showYear) const;  // callee at 0x646170
};

extern Calendar* g_calendar21a05d0;

// The skills of the player; only one function is declared.
class PlayerSkills
{
public:
    void Function78dc60(float* a_experience, float* a_nextExperience);  // callee at 0x78dc60; the merged unmapped/support/FreeFunction_78dc60.h has this body as a free function
};

static_assert(offsetof(PlayerCharacter, skills) == 0x9C0, "PlayerCharacter::skills offset");

constexpr float         kPercent = 100.0f;
constexpr std::uint32_t kTextSize = 0x200;

// The journal; only the callback is declared.
class JournalMenu
{
public:
    static void Function9ac8b0(const FxDelegateArgs& a_params);  // compared: 0x9ac8b0
};
