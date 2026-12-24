// Source exposure: mixed (the pinned image listing; names from the included thirdparty/scaleform/GASObject.h, labelled there).
// Code origin: the callee views and the empty function references are adapted from the merged Ownerdb0180_db0180.h and thirdparty/scaleform/GASObjectProto_d11370.h; the split into an object and its prototype link follows this project's own reconstruction of 0xde0410, which was not merged when this was written; the rest is written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xda2650 MatrixPrototypeda2650::MatrixPrototypeda2650
// CI hash: 0xda2650 ??0MatrixPrototypeda2650@@QEAA@PEAVGASStringContext@@PEAVGASObject@@AEBUFunctionReferenceda2650@@@Z
// Adapted bodies: MatrixPrototypeda2650::MatrixPrototypeda2650, from this project's own reconstruction of 0xde0410; no outside source.
#include "MatrixPrototypeda2650.h"

// Builds the script object, then links the constructor function and adds the prototype's functions.
MatrixPrototypeda2650::MatrixPrototypeda2650(GASStringContext* a_context, GASObject* a_prototype,
    const FunctionReferenceda2650& a_constructor) :
    ScriptPrototypeda2650<MatrixObjectda2650>(a_context, a_prototype, a_constructor)
{
    AddFunctions_d13360(this, a_context, g_functions_1a30c90, MemberFlagsda2650(1));
}
