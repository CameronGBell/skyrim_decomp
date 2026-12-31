// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through NativeFunctionBase.h; NativeFunction1.h, NativeFunctionValues.h, Actor_a0d920.h, BGSLocation_a187e0.h, TESFaction_a365d0.h and TESObjectREFR_a56b20.h, labelled there).
// Code origin: explicit instantiation of the dispatcher template, written from the pinned image listing on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xa104d0 BSScript::NativeFunction1<Actor, bool, Actor*>::MarshallAndDispatch
// CI hash: 0xa104d0 ?MarshallAndDispatch@?$NativeFunction1@VActor@@_NPEAV1@@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// 0xa18f80 BSScript::NativeFunction1<BGSLocation, bool, BGSLocation*>::MarshallAndDispatch
// CI hash: 0xa18f80 ?MarshallAndDispatch@?$NativeFunction1@VBGSLocation@@_NPEAV1@@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// 0xa36d50 BSScript::NativeFunction1<TESFaction, bool, TESFaction*>::MarshallAndDispatch
// CI hash: 0xa36d50 ?MarshallAndDispatch@?$NativeFunction1@VTESFaction@@_NPEAV1@@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// 0xa59450 BSScript::NativeFunction1<TESObjectREFR, bool, TESObjectREFR*>::MarshallAndDispatch
// CI hash: 0xa59450 ?MarshallAndDispatch@?$NativeFunction1@VTESObjectREFR@@_NPEAV1@@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// Adapted bodies: none in this file. Shared headers retain their own origin labels.
#include "NativeFunction1_a104d0.h"

// Reads the argument, calls the native function on the object and stores its bool result for the script.
template class BSScript::NativeFunction1<Actor, bool, Actor*>;
template class BSScript::NativeFunction1<BGSLocation, bool, BGSLocation*>;
template class BSScript::NativeFunction1<TESFaction, bool, TESFaction*>;
template class BSScript::NativeFunction1<TESObjectREFR, bool, TESObjectREFR*>;
