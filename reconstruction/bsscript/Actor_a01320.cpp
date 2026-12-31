// Source exposure: mixed (the pinned image listing and its RTTI; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa01320 Actor::Functiona01320
// Adapted bodies: none
#include "Actor_a01320.h"

// Papyrus native: modifies the named actor value on a_self by a_amount after validating the name and flags.
void Actor::Functiona01320(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_self, const BSFixedString& a_name, float a_amount)
{
    const std::int32_t value = Function443320(a_name.value);
    if (value == kActorValueNotFound) {
        Functiona0e650(a_name.value, kText19952c0, a_vm, a_stackId);
        return;
    }
    if (!TestFlagBit(g_actorValueList->actorValues[value]->flags, 14)) {
        a_self->actorValueOwner.ModActorValue(0, value, a_amount);
        return;
    }
    Functiona0e650(a_name.value, kText19952d0, a_vm, a_stackId);
}
