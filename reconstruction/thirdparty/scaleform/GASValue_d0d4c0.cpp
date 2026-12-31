// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd0d4c0 GASValue_d0d4c0::ToFunctionRef
// CI hash: 0xd0d4c0 ?ToFunctionRef@GASValue_d0d4c0@@QEBA?AUFnRef_d0d4c0@@PEAUEnv_d0d4c0@@@Z
#include "GASValue_d0d4c0.h"

// Resolves a named function value in the given environment into a retained function reference.
FnRef_d0d4c0 GASValue_d0d4c0::ToFunctionRef(Env_d0d4c0* a_env) const
{
    if (a_env == nullptr || type != 11) {
        return FnRef_d0d4c0();
    }

    StringHandle_d0d4c0    name(a_env->context->emptyNode);
    name.AssignNode(nameNode);
    GCObject_d0d4c0* const resolved = a_env->context->ResolveFunction(name);
    GCPtr_d0d4c0           holder(resolved);
    return FnRef_d0d4c0(resolved);
}
