// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa039a0 Actor::Functiona039a0
// Adapted bodies: none
#include "Actor_a039a0.h"

// Papyrus native: returns whether any worn item on a_self has a_keyword, logging on null inputs.
bool Actor::Functiona039a0(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_self, BGSKeyword* a_keyword)
{
    if (a_keyword) {
        InventoryChanges* changes = a_self->Function22b2c0();
        if (changes) {
            return changes->Function22b6d0(a_keyword);
        }
        WritePapyrusLog(a_self, kText1995f30, a_vm, a_stackId, 2);
    } else {
        a_vm->TraceStack(kText1995f70, a_stackId, 2);
    }
    return false;
}
