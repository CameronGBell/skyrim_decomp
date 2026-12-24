// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: explicit instantiation of the dispatcher template, which the included header of its twin 0xa2b320 (bsscript/NativeFunction0_a2b320.h) defines.
// SPDX-License-Identifier: CC0-1.0
// 0xa64aa0 BSScript::NativeFunction0<BSScript::StaticFunctionTag, TESWeather*>::MarshallAndDispatch
// CI hash: 0xa64aa0 ?MarshallAndDispatch@?$NativeFunction0@UStaticFunctionTag@BSScript@@PEAVTESWeather@@@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// Adapted bodies: the dispatcher template, used from the header of its twin 0xa2b320 (bsscript/NativeFunction0_a2b320.h)
#include "NativeFunction0_a64aa0.h"

// Calls a static native function without arguments and stores the packed result.
template class BSScript::NativeFunction0<BSScript::StaticFunctionTag, TESWeather*>;
