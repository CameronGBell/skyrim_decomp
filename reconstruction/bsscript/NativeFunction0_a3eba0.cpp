// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through the included bsscript/IVirtualMachine.h, bsscript/NativeFunction0.h, bsscript/NativeFunctionValues.h and bsscript/TESObjectARMO_a0a020.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: the class and its MarshallAndDispatch are adapted from the merged bsscript/NativeFunction0_a0e710.h, here for float results only, on the community declarations in NativeFunctionBase.h; checked against the pinned image listing.
// FORMTYPE: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// 0xa3eba0 BSScript::NativeFunction0<TESObjectARMO, float>::MarshallAndDispatch
// CI hash: 0xa3eba0 ?MarshallAndDispatch@?$NativeFunction0@VTESObjectARMO@@M@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// 0xa41430 BSScript::NativeFunction0<TESObjectLIGH, float>::MarshallAndDispatch
// CI hash: 0xa41430 ?MarshallAndDispatch@?$NativeFunction0@VTESObjectLIGH@@M@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// Adapted bodies: MarshallAndDispatch, from the same function in reconstruction/bsscript/NativeFunction0_a0e710.h
// Labels: NativeFunction0_a3eba0.h.
#include "NativeFunction0_a3eba0.h"

// Each calls the native function on the object the script value holds and stores the number it returns as the script result.
template class BSScript::NativeFunction0<TESObjectARMO, float>;
template class BSScript::NativeFunction0<TESObjectLIGH, float>;
