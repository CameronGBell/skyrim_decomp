// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: explicit instantiation of the dispatcher template, written from the pinned image listing on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: CC0-1.0
// 0xa2b3a0 BSScript::NativeFunction0<BSScript::StaticFunctionTag, TESObjectREFR*>::MarshallAndDispatch
// CI hash: 0xa2b3a0 ?MarshallAndDispatch@?$NativeFunction0@UStaticFunctionTag@BSScript@@PEAVTESObjectREFR@@@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// Adapted bodies: the dispatcher template in the header, the same as that of its twin 0xa2b320 (bsscript/NativeFunction0_a2b320.h, pull request 3682)
#include "NativeFunction0_a2b3a0.h"

// Calls a static native function without arguments and stores the packed result.
template class BSScript::NativeFunction0<BSScript::StaticFunctionTag, TESObjectREFR*>;
