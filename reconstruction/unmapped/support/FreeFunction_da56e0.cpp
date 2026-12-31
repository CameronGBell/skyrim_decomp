// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xda56e0 Functionda56e0
// Adapted bodies: none
#include "FreeFunction_da56e0.h"

// Initializes a ColorTransform object from up to eight numeric arguments and stores it as the call result.
void Functionda56e0(const FnCall_da56e0* a_fn)
{
    if (a_fn->thisPtr && a_fn->thisPtr->GetObjectType() == 0x12) {
        Ptr_da56e0<ColorTransformObj_da56e0> obj(static_cast<ColorTransformObj_da56e0*>(a_fn->thisPtr));
        a_fn->result->SetAsObject_da56e0(obj.GetPtr());
        if (a_fn->nArgs > 7) {
            obj.GetPtr()->matrix[0][0] = static_cast<float>(a_fn->Arg_da56e0(0u)->ToNumber_da56e0(a_fn->env));
            obj.GetPtr()->matrix[1][0] = static_cast<float>(a_fn->Arg_da56e0(1u)->ToNumber_da56e0(a_fn->env));
            obj.GetPtr()->matrix[2][0] = static_cast<float>(a_fn->Arg_da56e0(2u)->ToNumber_da56e0(a_fn->env));
            obj.GetPtr()->matrix[3][0] = static_cast<float>(a_fn->Arg_da56e0(3u)->ToNumber_da56e0(a_fn->env));
            obj.GetPtr()->matrix[0][1] = static_cast<float>(a_fn->Arg_da56e0(4u)->ToNumber_da56e0(a_fn->env));
            obj.GetPtr()->matrix[1][1] = static_cast<float>(a_fn->Arg_da56e0(5u)->ToNumber_da56e0(a_fn->env));
            obj.GetPtr()->matrix[2][1] = static_cast<float>(a_fn->Arg_da56e0(6u)->ToNumber_da56e0(a_fn->env));
            obj.GetPtr()->matrix[3][1] = static_cast<float>(a_fn->Arg_da56e0(7u)->ToNumber_da56e0(a_fn->env));
        }
    }
}
