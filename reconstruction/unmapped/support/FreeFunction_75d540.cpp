// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations via skyrim_shared/refs/BSPointerHandleLookup.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x75d540 Function75d540
// Adapted bodies: none.
#include "FreeFunction_75d540.h"

// Validates the current target actor, processes pending target-cycle requests, and toggles target tracking on or off.
void Function75d540(TargetController_75d540* a_self)
{
    if ((a_self->flagsBED & 4u) != 0u) {
        NiPointer<Actor_75d540> mount;
        g_player_3230778_75d540->GetMount_6d32c0(mount);
        BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor_75d540>> target(a_self->targetHandle9CC);
        Actor_75d540* actor = target.get();
        if (!actor || actor == mount.get() || actor == g_player_3230778_75d540 ||
            actor->Unk_99(false) || actor->Unk_5E() || actor->IsInSittingSleepingState_679460(false) ||
            !actor->cell60 || actor->cell60->unk46 != 0u ||
            !actor->processF8 || actor->processF8->unk137 != 0u) {
            a_self->cycleDir9D0 = 1;
        }
    }

    std::int32_t cycleDir = a_self->cycleDir9D0;
    if (cycleDir != 0) {
        const bool forward = cycleDir > 0;
        a_self->cycleDir9D0 = 0;
        if (g_targetCount_3244cb8 != 0u) {
            if (cycleDir > 0) {
                ++g_targetIndex_3244a90;
                if (g_targetIndex_3244a90 == g_targetCount_3244cb8) {
                    g_targetIndex_3244a90 = 0u;
                }
            } else {
                if (g_targetIndex_3244a90 == 0u) {
                    g_targetIndex_3244a90 = g_targetCount_3244cb8 - 1u;
                } else {
                    --g_targetIndex_3244a90;
                }
            }
        }
        a_self->targetHandle9CC = PickTarget_764760(forward);
        NotifyTarget_98db30(a_self->targetHandle9CC);
        if (a_self->targetHandle9CC.handle != g_nullHandle_219e55c) {
            PlayHint_7625f0(0x107u);
        } else {
            a_self->toggleReq9D4 = -1;
        }
    }

    std::int32_t toggleReq = a_self->toggleReq9D4;
    if (toggleReq != 0) {
        a_self->toggleReq9D4 = 0;
        if (toggleReq <= 0) {
            a_self->flagsBED &= ~4u;
            a_self->targetHandle9CC.handle = g_nullHandle_219e55c;
            NotifyTarget_98db30(Handle_75d540());
        } else {
            RefreshTargets_7643d0();
            a_self->targetHandle9CC = PickTarget_764760(true);
            if (a_self->targetHandle9CC.handle != g_nullHandle_219e55c) {
                a_self->flagsBED |= 4u;
                NotifyTarget_98db30(a_self->targetHandle9CC);
                PlayHint_7625f0(0x106u);
            } else {
                NotifyNoTarget_75db50(g_player_3230778_75d540, 0x18u);
            }
        }
    }
}
