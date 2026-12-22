// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa23fc0 papyrus::Game::EnablePlayerControls
// Adapted bodies: none
#include "Game_a23fc0.h"

// Turns on the chosen player control groups; also unlocks the chosen camera view switch, allows activation and
// clears the journal-tabs byte when each is asked for.
void papyrus::Game::EnablePlayerControls(VM*, std::uint32_t, StaticFunctionTag*, bool a_movement, bool a_fighting, bool a_camSwitch, bool a_looking, bool a_sneaking, bool a_menu, bool a_activate, bool a_journalTabs, std::int32_t a_disablePOVType)
{
    UEFlag flags = a_movement ? (UEFlag::kMovement | UEFlag::kJumping) : UEFlag::kNone;
    if (a_fighting) {
        flags |= UEFlag::kFighting;
    }
    if (a_looking) {
        flags |= UEFlag::kLooking;
    }
    if (a_sneaking) {
        flags |= UEFlag::kSneaking;
    }
    if (a_menu) {
        flags |= UEFlag::kMainFour;
    }
    g_controlMap31a5690->ToggleControls(flags, true, true);
    if (a_camSwitch) {
        g_playerControls31a5698->povLocks[a_disablePOVType] = false;
    }
    if (a_activate) {
        g_playerControls31a5698->Function7ae150(true);
    }
    if (a_journalTabs) {
        g_byte3258ec4 = false;
    }
}
