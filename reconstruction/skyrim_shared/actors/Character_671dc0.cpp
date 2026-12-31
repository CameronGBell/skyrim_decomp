// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// Draft: published near miss drafts/sse-steam-1-7-104/671dc0.cpp of this project, finished here
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x671dc0 Character::Function671dc0
// Adapted bodies: none
#include "Character_671dc0.h"

// The place of the action among the default objects; which one it is, is not known.
constexpr std::uint32_t kAction110 = 110;

// Asks the animation graphs for what the request names and carries the action out on its target.
void Character::Function671dc0(const ActionRequest671dc0& a_request)
{
    if (a_request.raise) {
        GraphVisitor_6b7b30 visitor;
        Function6b7b30(visitor);
    }
    if (a_request.lower) {
        GraphVisitor_6b8080 visitor;
        Function6b8080(visitor);
    }
    TESActionData action(ActionInput::ACTIONPRIORITY_2, this, static_cast<BGSAction*>(BGSDefaultObjectManager::GetSingleton()->GetObject(kAction110)), a_request.target);
    action.Process();
}
