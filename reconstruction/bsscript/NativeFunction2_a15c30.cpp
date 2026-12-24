// Source exposure: mixed (the pinned image's RTTI and listing; shared dispatcher headers with CommonLibSSE-NG declarations).
// Code origin: explicit instantiation of the shared dispatcher template, stamped as a twin of 0x9fe980 (bsscript/NativeFunction2_9fe980), which follows the merged unit bsscript/NativeFunction2_a598f0 (0xa598f0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa15c30 BSScript::NativeFunction2<BGSBaseAlias, void, TESObjectREFR*, const BSFixedString&>::MarshallAndDispatch
// CI hash: 0xa15c30 ?MarshallAndDispatch@?$NativeFunction2@VBGSBaseAlias@@XPEAVTESObjectREFR@@AEBVBSFixedString@@@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// Adapted bodies: the compared body, from its twin 0x9fe980 (bsscript/NativeFunction2_9fe980)
#include "NativeFunction2_a15c30.h"

// Reads the two arguments and the script object, calls the native callback when there is an object, stores
// "no value" as the result and returns whether the callback was called.
template class BSScript::NativeFunction2<BGSBaseAlias, void, TESObjectREFR*, const BSFixedString&>;
