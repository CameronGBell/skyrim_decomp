// Source exposure: binary-analysis (pinned image listing only; no community or external headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd24ae0 Functiond24ae0
// Adapted bodies: none
#include "FreeFunction_d24ae0.h"

// Resolves a_name across the scope chain, targetE8, and globalObj550, storing the owner into a_out.
bool Functiond24ae0(Env_d24ae0* a_env, const void* a_name, Value_d24ae0* a_out, const ScopeArray_d24ae0* a_scopes)
{
    if (a_out == nullptr) {
        return false;
    }

    if (a_scopes != nullptr) {
        for (std::intptr_t i = static_cast<std::intptr_t>(static_cast<std::int32_t>(a_scopes->count08) - 1); i >= 0; --i) {
            const ScopeItem_d24ae0& item = a_scopes->data00[i];
            void* const             ptr = item.ptr00;
            ObjInterface_d24ae0*    iface = nullptr;
            if (item.IsObject()) {
                iface = static_cast<Object_d24ae0*>(ptr);
            } else if (ptr != nullptr) {
                iface = static_cast<Target_d24ae0*>(ptr);
            }

            if (iface != nullptr && iface->HasMember(&a_env->ctxF0, a_name, false)) {
                const std::uint32_t type = iface->GetObjectType();
                if (type >= 2u && type <= 5u) {
                    a_out->SetTarget_d0d5c0(static_cast<Target_d24ae0*>(iface));
                    return true;
                }
                a_out->SetObject_d0d6d0(static_cast<Object_d24ae0*>(iface));
                return true;
            }
        }
    }

    if (a_env->targetE8 != nullptr) {
        if (a_env->targetE8->HasMember(&a_env->ctxF0, a_name, false)) {
            a_out->SetTarget_d0d5c0(a_env->targetE8);
            return true;
        }
        Object_d24ae0* const globalObj = a_env->ctxF0.global00->globalObj550;
        if (globalObj != nullptr && globalObj->HasMember(&a_env->ctxF0, a_name, false)) {
            a_out->SetObject_d0d6d0(globalObj);
            return true;
        }
    }

    return false;
}
