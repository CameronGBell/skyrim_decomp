// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa03900 Actor::Functiona03900
// Adapted bodies: none
#include "Actor_a03900.h"

// Papyrus native: unlocks owned doors in a_self's interior parent cell, or logs an error otherwise.
void Actor::Functiona03900(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_self)
{
    TESObjectCELL* cell = a_self->parentCell;
    if (cell && (cell->cellFlags & 1) != 0) {
        cell->Function2c2e60(a_self->Function672610(), FLT_MAX, a_self->Function672610(), FLT_MAX, &Function6e6530, a_self);
    } else {
        WritePapyrusLog(a_self, kText1995ee0, a_vm, a_stackId, 2);
    }
}
