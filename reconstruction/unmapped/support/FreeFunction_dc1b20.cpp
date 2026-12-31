// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdc1b20 Owner_dc1b20::Functiondc1b20
// Adapted bodies: none
#include "FreeFunction_dc1b20.h"

// Handles special Scaleform member assignments, updating the callback flag or notifying the owner before delegating to Object_dc1b20::Functiondc1b20.
bool Owner_dc1b20::Functiondc1b20(Env_dc1b20* a_env, const String_dc1b20& a_name, const Value_dc1b20& a_val, const void* a_flags)
{
    Context_dc1b20* const ctx = a_env->ctxF0;
    if (a_name.node00 == ctx->name450) {
        if (ctx->flag558 == 1) {
            func70 = a_val.ToFunction(a_env);
            const bool isCustom = (func70 != Value_dc1b20(&a_env->ctxF0, &Callback_dc1a10).ToFunction(nullptr));
            MovieRoot_dc1b20* const root = a_env->GetMovieRoot();
            if (isCustom) {
                root->flags25E0 |= (1u << 12);
            } else {
                root->flags25E0 &= ~(1u << 12);
            }
        }
    } else if (a_name.node00 == ctx->name298) {
        const bool result = Object_dc1b20::Functiondc1b20(a_env, a_name, a_val, a_flags);
        NotifyUpdate(&a_env->ctxF0, a_env);
        return result;
    }

    return Object_dc1b20::Functiondc1b20(a_env, a_name, a_val, a_flags);
}
