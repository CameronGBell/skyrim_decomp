// Source exposure: mixed (run-time type information of the image; community declarations; declarations of the included merged headers; the pinned image listing).
// Code origin: explicit instantiation of the dispatcher template that the included header of its twin 0xa105d0 (bsscript/NativeFunction1_a105d0.h) defines.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xa10850 BSScript::NativeFunction1<Actor, bool, EffectSetting*>::MarshallAndDispatch
// CI hash: 0xa10850 ?MarshallAndDispatch@?$NativeFunction1@VActor@@_NPEAVEffectSetting@@@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// Adapted bodies: the dispatcher template, used from the header of its twin 0xa105d0 (bsscript/NativeFunction1_a105d0.h). Shared headers retain their own origin labels.
#include "NativeFunction1_a10850.h"

// Marshal the EffectSetting argument and Actor receiver, call the native callback, and store the bool result.
template class BSScript::NativeFunction1<Actor, bool, EffectSetting*>;
