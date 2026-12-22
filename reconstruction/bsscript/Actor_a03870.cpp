// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa03870 Actor::Functiona03870
// Adapted bodies: none
#include "Actor_a03870.h"

// Papyrus native: unequips the item in a_slot on a_self, logging when the slot or inventory is invalid.
void Actor::Functiona03870(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_self, std::int32_t a_slot)
{
    if (a_slot) {
        InventoryChanges* changes = a_self->Function22b2c0();
        if (changes) {
            changes->Function239870(a_slot, a_self);
        } else {
            WritePapyrusLog(a_self, kText1995400, a_vm, a_stackId, 2);
        }
    } else {
        a_vm->TraceStack(kText1995eb0, a_stackId, 2);
    }
}
