// Source exposure: mixed (community declarations; run-time type names of the pinned image; the pinned image listing; declarations of bsscript/IVirtualMachine.h and merged headers, labelled there).
// Code origin: adapted from the merged twin 0xa13700 (bsscript/NativeFunction0_a13700) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa22c30 BSScript::NativeFunction0<EffectSetting, bool>::MarshallAndDispatch
// CI hash: 0xa22c30 ?MarshallAndDispatch@?$NativeFunction0@VEffectSetting@@_N@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// Adapted bodies: the compared body is adapted from the merged twin 0xa13700 (bsscript/NativeFunction0_a13700).
#include "NativeFunction0_a22c30.h"

// Script binding for a yes-or-no method on a magic effect: finds the effect the script called it on, asks the
// native method and hands the answer back; returns false
// without a call when the script value does not stand for a magic effect.
template class BSScript::NativeFunction0<EffectSetting, bool>;
