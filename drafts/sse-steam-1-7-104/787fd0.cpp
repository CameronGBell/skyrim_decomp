// Near miss: 56.12% | register-schedule
// Source exposure: mixed (pinned image listing and merged project declarations, including community, sibling, map and CrashLogger PDB names).
// Code origin: Original reconstruction from the pinned listing using Actor.h and the lookup pattern in FreeFunction_787f60.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x787fd0 Function787fd0
// Adapted bodies: none.
#include "include/787fd0/FreeFunction_787fd0.h"

// Look up the actor by form ID and visit its controller while holding both references.
void Function787fd0(ProcessLists* a_lists, std::uint32_t a_id, ControllerVisitor787fd0& a_visitor)
{
    (void)a_lists;
    TESForm* const form = TESForm::LookupByID(a_id);
    if (!form) {
        return;
    }
    if (Actor* const found = form->As()) {
        const NiPointer<Actor> actor(found);
        const BSTSmartPointer<MovementControllerNPC> controller = actor->Function6a51b0();
        if (controller) {
            a_visitor.Visit(controller.get());
        }
    }
}
