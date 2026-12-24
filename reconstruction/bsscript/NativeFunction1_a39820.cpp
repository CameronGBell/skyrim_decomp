// Source exposure: mixed (run-time type information of the image; CrashLogger PDB name; community declarations; declarations of the included merged headers; the pinned image listing).
// Code origin: explicit instantiation of the dispatcher template in the header, written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xa39820 BSScript::NativeFunction1<TESForm, bool, BGSKeyword*>::MarshallAndDispatch
// CI hash: 0xa39820 ?MarshallAndDispatch@?$NativeFunction1@VTESForm@@_NPEAVBGSKeyword@@@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// Adapted bodies: the dispatcher template in the header, the same as that of its twin 0xa105d0 (bsscript/NativeFunction1_a105d0.h, pull request 3682). Shared headers retain their own origin labels.
#include "NativeFunction1_a39820.h"

// Marshal the BGSKeyword argument and TESForm receiver, call the native callback, and store the bool result.
template class BSScript::NativeFunction1<TESForm, bool, BGSKeyword*>;
