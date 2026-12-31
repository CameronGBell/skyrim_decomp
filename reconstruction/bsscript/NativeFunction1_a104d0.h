// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through NativeFunctionBase.h; NativeFunction1.h, NativeFunctionValues.h, Actor_a0d920.h, BGSLocation_a187e0.h, TESFaction_a365d0.h and TESObjectREFR_a56b20.h, labelled there).
// Code origin: explicit instantiation of the dispatcher template, written from the pinned image listing on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: CC0-1.0
// Actor, BGSLocation, TESFaction, TESObjectREFR: EXE_RTTI; the template arguments of the owning classes, as their RTTI records them
// Adapted bodies: none in this file. Shared headers retain their own origin labels.
// BSScript, NativeFunction1: from NativeFunction1.h, labelled there
#pragma once

#include "NativeFunction1.h"
#include "NativeFunctionValues.h"
#include "Actor_a0d920.h"
#include "BGSLocation_a187e0.h"
#include "TESFaction_a365d0.h"
#include "TESObjectREFR_a56b20.h"

namespace BSScript
{
    // Instantiated in the matching .cpp.
    extern template class NativeFunction1<Actor, bool, Actor*>;
    extern template class NativeFunction1<BGSLocation, bool, BGSLocation*>;
    extern template class NativeFunction1<TESFaction, bool, TESFaction*>;
    extern template class NativeFunction1<TESObjectREFR, bool, TESObjectREFR*>;
}
