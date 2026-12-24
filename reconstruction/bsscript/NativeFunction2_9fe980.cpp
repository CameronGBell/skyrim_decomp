// Source exposure: mixed (the pinned image's RTTI and listing; shared dispatcher headers with CommonLibSSE-NG declarations).
// Code origin: explicit instantiation of the shared dispatcher template, following the merged unit bsscript/NativeFunction2_a598f0 (0xa598f0); the body of NoneVariable is LocalNoneVariable of the merged unit bsscript/NativeFunction2_a62090 (0xa62090).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9fe980 BSScript::NativeFunction2<ActiveEffect, void, TESObjectREFR*, const BSFixedString&>::MarshallAndDispatch
// CI hash: 0x9fe980 ?MarshallAndDispatch@?$NativeFunction2@VActiveEffect@@XPEAVTESObjectREFR@@AEBVBSFixedString@@@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// Adapted bodies: none in this file; NoneVariable in the header repeats LocalNoneVariable of bsscript/NativeFunction2_a62090.h, and the shared headers carry their own origin labels.
#include "NativeFunction2_9fe980.h"

// Reads the two arguments and the script object, calls the native callback when there is an object, stores
// "no value" as the result and returns whether the callback was called.
template class BSScript::NativeFunction2<ActiveEffect, void, TESObjectREFR*, const BSFixedString&>;
