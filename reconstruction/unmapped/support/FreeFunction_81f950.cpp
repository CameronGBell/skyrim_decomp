// Source exposure: mixed (community declarations, sibling names and bodies through skyrim_shared/refs/BSPointerHandleLookup.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; includes skyrim_shared/refs/BSPointerHandleLookup.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x81f950 Function81f950
// Adapted bodies: none
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#include "FreeFunction_81f950.h"

// Updates a_group and computes the mean member value for a_actor, or returns the cached group value when a_actor is null.
float Function81f950(Group_81f950* a_group, Actor_81f950* a_actor)
{
    a_group->Update_81f4d0();
    if (!a_actor) {
        return a_group->cachedValCC;
    }

    float               sum = 0.0f;
    const std::uint32_t total = a_group->count30;
    std::uint32_t       count = 0u;
    for (std::uint32_t i = 0u; i < total; ++i) {
        const MemberEntry_81f950& entry = a_group->entries20[i];
        const BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor_81f950>> member(entry.handle00);
        if (!member) {
            continue;
        }

        Controller_81f950* const ctrl = member->ctrl160;
        if (a_actor == member.get()) {
            if (ctrl) {
                const float val = ctrl->info08->val78;
                if (val > 0.0f) {
                    sum += val;
                    ++count;
                }
            } else if (!(entry.threshold08 < 0.0f)) {
                ++count;
                sum += entry.value04;
            }
        } else if (!ctrl || !ctrl->IsExcluded_561300()) {
            if (!(entry.threshold08 < 0.0f)) {
                ++count;
                sum += entry.value04;
            }
        }
    }

    if (count != 0u) {
        sum /= static_cast<float>(count);
    }
    return sum;
}
