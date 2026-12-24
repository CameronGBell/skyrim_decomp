// Source exposure: mixed (the pinned image listing; names from the included thirdparty/scaleform/GASObject.h, labelled there).
// Code origin: adapted from 0xda2650 (unmapped/support/MatrixPrototypeda2650), whose bases it uses; the function table is this function's own.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xdb01f0 BroadcasterPrototypedb01f0::BroadcasterPrototypedb01f0
// CI hash: 0xdb01f0 ??0BroadcasterPrototypedb01f0@@QEAA@PEAVGASStringContext@@PEAVGASObject@@AEBUFunctionReferenceda2650@@@Z
// Adapted bodies: BroadcasterPrototypedb01f0::BroadcasterPrototypedb01f0, from 0xda2650 (unmapped/support/MatrixPrototypeda2650) in this repository; no outside source.
#include "BroadcasterPrototypedb01f0.h"

// Builds the script object, then links the constructor function and adds the prototype's functions.
BroadcasterPrototypedb01f0::BroadcasterPrototypedb01f0(GASStringContext* a_context, GASObject* a_prototype,
    const FunctionReferenceda2650& a_constructor) :
    ScriptPrototypeda2650<BroadcasterObjectdb01f0>(a_context, a_prototype, a_constructor)
{
    AddFunctions_d13360(this, a_context, g_functions_1a32c10, MemberFlagsda2650(1));
}
