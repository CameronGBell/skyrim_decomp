// Source exposure: mixed (community headers and CrashLogger PDB names through the included headers; the pinned image listing; locations in the Fallout 4 sibling named in the included GString_cff530.h, not opened while drafting).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh.json
// 0xda25b0 GASMatrixObject::GASMatrixObject
// CI hash: 0xda25b0 ??0GASMatrixObject@@QEAA@PEAVGASEnvironment@@@Z
// Adapted bodies: none.
#include "FreeFunction_da25b0.h"

// Takes over the built-in Matrix prototype and stores the matrix that changes nothing.
GASMatrixObject::GASMatrixObject(GASEnvironment* a_env) :
    GASObject(a_env)
{
    GASObject::Set__proto__(&a_env->stringContext, FindPrototype(a_env->stringContext.globalContext, kPrototypeType));
    GMatrix2D identity;
    SetMatrix_da38b0(a_env, identity);
}
