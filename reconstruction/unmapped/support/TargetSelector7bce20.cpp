// Source exposure: mixed (community declarations through skyrim_shared/refs/BSPointerHandleLookup.h; the pinned image listing, with the community layout and sibling references in ExtraDataListBase.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x7bce20 TargetSelector7bce20::Select
// CI hash: 0x7bce20 ?Select@TargetSelector7bce20@@QEAA_NH_N@Z
// Adapted bodies: none.
#include "TargetSelector7bce20.h"

// Stores the clamped index for an inactive list or after a successful use check.
bool TargetSelector7bce20::Select(std::int32_t a_index, bool a_use)
{
    const BSPointerHandleSmartPointer<HandleManager18ff80<Actor7bce20>> user(actor);
    const std::int32_t index = ClampIndex(a_index);
    if (count == 0 || !active) {
        current = index;
        return true;
    }
    bool result = true;
    if (a_use) {
        const BSPointerHandle<Reference7bce20>& handle = GetReference(index);
        const BSPointerHandleSmartPointer<HandleManager17ebe0<Reference7bce20>> reference(handle);
        ExtraDataList7bce20* const extraList = reference ? reference->GetExtraList() : nullptr;
        if (extraList) {
            if (extraList->Function16e240(user.get())) {
                Function7bcda0();
                extraList->Function16e140(user.get());
                current = index;
            } else {
                result = false;
            }
        }
    }
    return result;
}
