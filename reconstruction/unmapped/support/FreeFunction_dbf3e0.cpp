// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdbf3e0 Functiondbf3e0
// Adapted bodies: none
#include "FreeFunction_dbf3e0.h"

// Records button state for a_idx and broadcasts the corresponding input event to the root movie environment.
void Functiondbf3e0(
    KeyObj_dbf3e0* a_self,
    void*          a_strCtx,
    std::uint32_t  a_code,
    std::uint8_t   a_byte,
    std::uint32_t  a_val,
    std::uint8_t   a_eventKind,
    std::uint8_t   a_idx)
{
    a_self->slots78[a_idx].code00 = a_code;
    a_self->slots78[a_idx].byte04 = a_byte;
    a_self->slots78[a_idx].val08 = a_val;

    const EventId_dbf3e0      eventId(a_eventKind);
    const StringHandle_dbf3e0 name = eventId.GetName_d27890(a_strCtx);

    if (a_self->root138) {
        if (Target_dbf3e0* const target = a_self->root138->GetLevel_d48630(0)) {
            if (Env_dbf3e0* const env = target->GetEnv_e0()) {
                std::uint32_t nargs = 0u;
                if (env->cfgF0->flag558 == 1u) {
                    env->PushInt32(static_cast<std::int32_t>(a_idx));
                    nargs = 1u;
                }
                const std::int32_t bottomIdx = env->stack10.TopIndex();
                BroadcastMessage_db8f50(env, &a_self->broadcaster20, &name, nargs, bottomIdx);
                if (nargs != 0u) {
                    env->stack10.Drop(nargs);
                }
            }
        }
    }
}
