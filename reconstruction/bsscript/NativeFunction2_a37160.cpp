// Source exposure: mixed (community declarations; run-time type names of the pinned image; the pinned image listing; declarations of bsscript/NativeFunctionBase.h and merged headers, labelled there).
// Code origin: adapted from the merged twin 0xa11c10 (bsscript/NativeFunction2_a11c10) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa37160 BSScript::NativeFunction2<TESFaction, void, bool, bool>::MarshallAndDispatch
// CI hash: 0xa37160 ?MarshallAndDispatch@?$NativeFunction2@VTESFaction@@X_N_N@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// Adapted bodies: the compared body is adapted from the merged twin 0xa11c10 (bsscript/NativeFunction2_a11c10).
#include "NativeFunction2_a37160.h"

// Script binding for a faction method that takes two switches: reads them and the faction, calls the native method when there is such a
// faction, stores "no value" as the result and returns whether it was called.
template class BSScript::NativeFunction2<TESFaction, void, bool, bool>;
