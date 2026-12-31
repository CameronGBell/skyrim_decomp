// Source exposure: mixed (CrashLogger PDB names, community declarations and the sources of the headers that the included header names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class is declared in the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xd51d10 GFxMovieRoot_d51eb0::TransferKeyboardFocus
// Adapted bodies: none
#include "GFxMovieRoot_d51eb0_d51d10.h"

// Hands the focus of a controller to another character. The one that has it may refuse while it is still part of the movie.
void GFxMovieRoot_d51eb0::TransferKeyboardFocus(GFxMovieRoot_d51eb0Character* a_character, std::uint32_t a_controller)
{
    GFxMovieRoot_d51eb0Ref<GFxMovieRoot_d51eb0Character> current;
    current = focusGroups[controllerGroups[a_controller]].lastFocused.Get();
    if (current.object == a_character) {
        return;
    }
    if (current.object && current.object->parent) {
        if (!current.object->LoseFocus(a_character, a_controller, GFxMovieRoot_d51eb0Character::kFocusByScript)) {
            return;
        }
    }
    MoveFocus(a_character, a_controller, GFxMovieRoot_d51eb0Character::kFocusByScript);
    if (a_character) {
        a_character->GainFocus(a_controller);
    }
}
