// Source exposure: mixed (community declarations; run-time type names of the pinned image; the pinned image listing; declarations of bsscript/NativeFunctionBase.h and merged headers, labelled there).
// Code origin: adapted from the merged twin 0xa58610 (bsscript/NativeFunction1_a58610) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa18c40 BSScript::NativeFunction1<BGSLocation, std::uint32_t, BGSLocationRefType*>::MarshallAndDispatch
// CI hash: 0xa18c40 ?MarshallAndDispatch@?$NativeFunction1@VBGSLocation@@IPEAVBGSLocationRefType@@@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// 0xa30350 BSScript::NativeFunction1<BGSListForm, std::int32_t, TESForm*>::MarshallAndDispatch
// CI hash: 0xa30350 ?MarshallAndDispatch@?$NativeFunction1@VBGSListForm@@HPEAVTESForm@@@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// 0xa63040 BSScript::NativeFunction1<TESSound, std::uint32_t, TESObjectREFR*>::MarshallAndDispatch
// CI hash: 0xa63040 ?MarshallAndDispatch@?$NativeFunction1@VTESSound@@IPEAVTESObjectREFR@@@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// Adapted bodies: the compared bodies are adapted from the merged twin 0xa58610 (bsscript/NativeFunction1_a58610).
#include "NativeFunction1_a18c40.h"

// Script bindings: each runs one native method that a game script calls on a location, a form list or a sound,
// passing its one argument and handing the number it returns back to the script.
template class BSScript::NativeFunction1<BGSLocation, std::uint32_t, BGSLocationRefType*>;  // compared: 0xa18c40
template class BSScript::NativeFunction1<BGSListForm, std::int32_t, TESForm*>;              // compared: 0xa30350
template class BSScript::NativeFunction1<TESSound, std::uint32_t, TESObjectREFR*>;          // compared: 0xa63040
