// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdc40f0 Functiondc40f0
// Adapted bodies: none
// selectionVal, ctx, broadcaster, nargs, controller, topIdx: GUESS(low)
#include "FreeFunction_dc40f0.h"

// Broadcasts a focus-change event through the global Selection object with old/new focus targets.
void Functiondc40f0(
    Env_dc40f0*   a_env,
    void*         a_oldFocus,
    void*         a_newFocus,
    std::uint32_t a_controllerIdx)
{
    Value_dc40f0 selectionVal;
    GlobalContext_dc40f0* const ctx = a_env->globalContextF0;
    if (ctx->globalObject550->GetMemberRaw58(&a_env->globalContextF0, &ctx->selectionNameB8, &selectionVal)) {
        if (ObjectIface_dc40f0* const broadcaster = selectionVal.ToObject_d0e3b0(a_env)) {
            std::uint32_t nargs = 2u;
            if (a_env->globalContextF0->flag558 == 1u) {
                const double controller = static_cast<double>(a_controllerIdx);
                ::new (&a_env->stack10.PushSlot()) Value_dc40f0(controller);
                nargs = 3u;
            }
            if (a_newFocus != nullptr) {
                a_env->Push(Value_dc40f0(a_newFocus));
            } else {
                a_env->PushNull();
            }
            if (a_oldFocus != nullptr) {
                a_env->Push(Value_dc40f0(a_oldFocus));
            } else {
                a_env->PushNull();
            }

            const std::int32_t topIdx = a_env->stack10.TopIndex();
            BroadcastMessage_db8f50(
                a_env,
                broadcaster,
                StringHandle_dc40f0(a_env->globalContextF0->stringManager4F8, g_onSetFocus1a2d7b8, 10u),
                nargs,
                topIdx);
            a_env->stack10.Drop(nargs);
        }
    }
}
