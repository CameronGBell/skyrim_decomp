// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9ffaa0 Actor::Function9ffaa0
// Adapted bodies: none
#include "Actor_9ffaa0.h"

// Papyrus native: returns whether a_self has the given spell or shout form, logging errors on invalid inputs.
bool Actor::Function9ffaa0(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_self, TESForm* a_form)
{
    bool result = false;
    if (a_form) {
        switch (a_form->formType) {
        case kFormTypeSpell:
            result = a_self->Function6d7710(a_form);
            break;
        case kFormTypeShout:
            result = a_self->Function6d7750(a_form);
            break;
        default:
            WritePapyrusLog(a_form, kText1995120, a_vm, a_stackId, 2);
            break;
        }
    } else {
        a_vm->TraceStack(kText1995148, a_stackId, 2);
    }
    return result;
}
