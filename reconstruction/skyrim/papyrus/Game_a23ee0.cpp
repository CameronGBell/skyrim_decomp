// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa23ee0 papyrus::Game::DisablePlayerControls
// Adapted bodies: none
#include "Game_a23ee0.h"

// Turns off the chosen player control groups; also stops sprinting for movement, locks the chosen camera view
// switch, closes menu input for menus, blocks activation and sets the journal-tabs byte when each is asked for.
void papyrus::Game::DisablePlayerControls(VM*, std::uint32_t, StaticFunctionTag*, bool a_movement, bool a_fighting, bool a_camSwitch, bool a_looking, bool a_sneaking, bool a_menu, bool a_activate, bool a_journalTabs, std::int32_t a_disablePOVType)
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
    g_controlMap31a5690->ToggleControls(flags, false, true);
    if (a_movement) {
        g_playerControls31a5698->Function7ae890();
    }
    if (a_camSwitch) {
        g_playerControls31a5698->povLocks[a_disablePOVType] = true;
    }
    if (a_menu) {
        g_global31dfd78->Function95f780();
    }
    if (a_activate) {
        g_playerControls31a5698->Function7ae150(false);
    }
    if (a_journalTabs) {
        g_byte3258ec4 = true;
    }
}
