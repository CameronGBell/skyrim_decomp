// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xcf45a0 GFxMovieRoot::CreateFunction
// CI hash: 0xcf45a0 ?CreateFunction@GFxMovieRoot@@UEAAXPEAVGFxValue@@PEAVGFxFunctionHandler@@PEAX@Z
// Adapted bodies: none
#include "GFxMovieRoot_cf45a0.h"

// Makes a script function for a handler of the game and hands it back as a value.
void GFxMovieRoot::CreateFunction(GFxValue* a_value, GFxFunctionHandler* a_fc, void* a_userData)
{
    GASEnvironment* const env = timeline->GetEnvironment();
    GASValue value;
    CollectedPtr<GASObject> function(new (env->stringContext.globalContext->heap) HandlerFunctionObject(&env->stringContext, a_fc, a_userData));
    SetAsFunctiond0d660(&value, SharedFunction(function.get()));
    ASValueToGFxValue(env, value, a_value);
}
