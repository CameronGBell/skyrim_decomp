// Source exposure: mixed (community declarations via skyrim_shared/refs/BSPointerHandleLookup.h and bscore/BSTArray_ce0980.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x781980 Function781980
// Adapted bodies: none.
#include "FreeFunction_781980.h"

// Walks the four process-list actor arrays and updates combat/alarm state for each active actor relative to a_target.
void Function781980(ProcessLists_781980* a_self, Actor_781980* a_target, bool a_flag, Actor_781980* a_altTarget)
{
    if (!a_target) {
        return;
    }

    for (std::size_t listIdx = 0; listIdx < 4; ++listIdx) {
        BSTArray<BSPointerHandle<Actor_781980>>* const list = a_self->lists90[listIdx];
        if (!list) {
            continue;
        }
        for (std::uint32_t i = 0; i < list->_size; ++i) {
            BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor_781980>> actor((*list)[i]);
            if (actor && !actor->Slot99(true)) {
                if (actor->Check69ff80(g_player_781980) || actor->Check6ae010(a_target)) {
                    actor->Call687080(false);
                    const std::uint32_t prevState = actor->GetState675520();
                    if (a_flag && (actor->flags206 & 1u) != 0 && a_altTarget) {
                        actor->Call6846b0(a_altTarget, 0u, 0u, true);
                    } else {
                        actor->Call6846b0(a_target, 0u, 0u, true);
                    }
                    const std::uint32_t curState = actor->GetState675520();
                    if (prevState == 0u && curState == 0u) {
                        actor->Call693c70(false);
                    }
                } else if (actor->Check6a00c0()) {
                    actor->Call6a61f0();
                }
            }
        }
    }
}
