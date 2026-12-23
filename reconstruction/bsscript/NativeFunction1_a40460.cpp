// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through NativeFunctionBase.h).
// Code origin: explicit instantiation of the dispatcher template, written from the pinned image listing on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xa40460 BSScript::NativeFunction1<TESObjectCELL, void, float>::MarshallAndDispatch
// CI hash: 0xa40460 ?MarshallAndDispatch@?$NativeFunction1@VTESObjectCELL@@XM@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// Adapted bodies: none.
#include "NativeFunction1_a40460.h"

// Reads the arguments, calls the native function on the object and stores the result for the script.
template class BSScript::NativeFunction1<TESObjectCELL, void, float>;
