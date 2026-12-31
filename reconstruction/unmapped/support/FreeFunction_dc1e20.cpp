// Source exposure: mixed (the pinned image listing; community and CrashLogger PDB declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdc1e20 Functiondc1e20
// Adapted bodies: none
#include "FreeFunction_dc1e20.h"

// Registers a script callback on the movie root using the name, target object or character, and function arguments.
void Functiondc1e20(FnCall_dc1e20* a_fn)
{
    a_fn->result->SetUndefined();
    if (a_fn->nArgs < 3) {
        return;
    }

    MovieRoot_dc1e20* const movieRoot = a_fn->env->GetMovieRoot();
    Env_dc1e20* const env0 = a_fn->env;
    const StringHandle_dc1e20 name = a_fn->Arg(0)->ToString(env0);
    const FunctionRef_dc1e20 funcRef = a_fn->Arg(2)->ToFunction(a_fn->env);

    HandlePtr_dc1e20 charHandle;
    GcPtr_dc1e20 objPtr;
    if (a_fn->Arg(1)->type == 7) {
        CharPtr_dc1e20 ch(a_fn->Arg(1)->ToCharacter(a_fn->env));
        if (ch.ptr) {
            charHandle.Set(ch.ptr->GetHandle());
        }
    } else {
        objPtr.Set(a_fn->Arg(1)->ToObject(a_fn->env));
    }

    movieRoot->RegisterCallback(name, charHandle.ptr, objPtr.ptr, funcRef);
    a_fn->result->SetBool(true);
}
