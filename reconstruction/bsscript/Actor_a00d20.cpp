// Source exposure: mixed (the pinned image listing and its RTTI; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa00d20 Actor::Functiona00d20
// Adapted bodies: none
#include "Actor_a00d20.h"

// Papyrus native: checks line of sight from a_self to a_other, rejecting non-actor targets for non-player callers.
bool Actor::Functiona00d20(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_self, TESObjectREFR* a_other)
{
    bool result = false;
    if (a_other) {
        if (a_self == g_actor31df300 || a_other->AsActor()) {
            bool arg2 = false;
            result = a_self->Function9d19f0(a_other, arg2);
        } else {
            a_vm->TraceStack(kText1995500, a_stackId, 2);
        }
    } else {
        a_vm->TraceStack(kText1995538, a_stackId, 2);
    }
    return result;
}
