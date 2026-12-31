// Source exposure: mixed (pinned image listing, CrashLogger name and prototype, project focus handling and community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; follows GFxMovieRoot_d51eb0.cpp (project MIT) for focus handling.
// 0xd4f710 GFxMovieRoot_d4f710::SetFocusWithEvents
// CI hash: 0xd4f710 ?SetFocusWithEvents@GFxMovieRoot_d4f710@@QEAAXPEAUFocusCharacter_d4f710@@PEAXII@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// Adapted bodies: GFxMovieRoot_d51eb0.cpp (project MIT) for focus handling
#include "GFxMovieRoot_d4f710.h"

// Let the focus handler redirect the request and notify both characters and the main level.
void GFxMovieRoot_d4f710::SetFocusWithEvents(FocusCharacter_d4f710* a_target, void* a_context, unsigned a_controller, unsigned a_method)
{
    GFxMovieRoot_d51eb0Ref<GFxMovieRoot_d51eb0Character> previous;
    previous = focusGroups[controllerGroups[a_controller]].lastFocused.Get();
    auto* current = static_cast<FocusCharacter_d4f710*>(previous.object);
    if (current == a_target) {
        return;
    }
    GFxMovieRoot_d51eb0FocusHandlerRef handler(
        static_cast<GFxMovieRoot_d51eb0FocusHandler*>(stateBag.GetStateAddRef(GFxMovieRoot_d51eb0StateBag::kFocusHandlerState)));
    if (handler.object) {
        a_target = static_cast<FocusCharacter_d4f710*>(handler.object->ResolveFocus_dd4cc0(this, current, a_target, a_context));
        if (current == a_target) {
            return;
        }
    }
    if (current && current->parent && !current->LoseFocus(a_target, a_controller, a_method)) {
        return;
    }
    if (a_target) {
        a_target->GainFocus(a_controller);
    }
    GFxMovieRoot_d51eb0Sprite* level = nullptr;
    for (unsigned i = 0; i < levelCount; ++i) {
        if (levels[i].level == 0) {
            level = levels[i].movie;
            break;
        }
    }
    NotifyFocus_d4f710(level->GetEnvironment(), a_target, a_controller, a_method);
}
