// Source exposure: mixed (the pinned image's RTTI and listing; shared dispatcher headers with CommonLibSSE-NG declarations: bsscript/StaticFunctionTag.h, bsscript/NativeFunctionBase.h, bsscript/IVirtualMachine.h, bsscript/NativeFunction1_a1c640.h and bsscript/TESQuest_a14fd0.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: explicit instantiation of the shared dispatcher template, adapted from the merged twin 0xa1c640 (bsscript/NativeFunction1_a1c640) and written from the pinned image listing.
// 0xa21ac0 BSScript::NativeFunction1<BSScript::StaticFunctionTag, void, TESQuest*>::MarshallAndDispatch
// CI hash: 0xa21ac0 ?MarshallAndDispatch@?$NativeFunction1@UStaticFunctionTag@BSScript@@XPEAVTESQuest@@@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// Adapted bodies: the compared body, from the shared template in bsscript/StaticFunctionTag.h; the matching header carries its own origin labels.
#include "NativeFunction1_a21ac0.h"

// Calls a static native function with a quest; the script receives no value.
template class BSScript::NativeFunction1<BSScript::StaticFunctionTag, void, TESQuest*>;
