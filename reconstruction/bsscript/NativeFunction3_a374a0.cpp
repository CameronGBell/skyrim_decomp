// Source exposure: mixed (community declarations; run-time type names of the pinned image; the pinned image listing; declarations of bsscript/NativeFunctionBase.h and merged headers, labelled there).
// Code origin: adapted from the merged twin 0xa5ad20 (bsscript/NativeFunction3_a5ad20) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa374a0 BSScript::NativeFunction3<TESFaction, void, TESFaction*, bool, bool>::MarshallAndDispatch
// CI hash: 0xa374a0 ?MarshallAndDispatch@?$NativeFunction3@VTESFaction@@XPEAV1@_N_N@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// Adapted bodies: the compared body is adapted from the merged twin 0xa5ad20 (bsscript/NativeFunction3_a5ad20).
#include "NativeFunction3_a374a0.h"

// Script binding for a faction method that relates it to another faction with two switches: reads those and the faction, calls the native method when
// there is such a faction, stores "no value" as the result and returns whether it was called.
template class BSScript::NativeFunction3<TESFaction, void, TESFaction*, bool, bool>;
