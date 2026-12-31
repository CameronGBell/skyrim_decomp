// Source exposure: mixed (community declarations and sibling references through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x7bcda0 TargetSelector7bce20::Function7bcda0
// CI hash: 0x7bcda0 ?Function7bcda0@TargetSelector7bce20@@QEAAXXZ
// Adapted bodies: none in this file; the included headers name theirs
#include "TargetSelector7bce20_7bcda0.h"

// Tells the extra data of the current reference that no actor uses it any more.
void TargetSelector7bce20::Function7bcda0()
{
    if (current < count) {
        const BSPointerHandle<Reference7bce20>& handle = GetReference(current);
        const BSPointerHandleSmartPointer<HandleManager17ebe0<Reference7bce20>> reference(handle);
        ExtraDataList7bce20* const extraList = reference ? reference->GetExtraList() : nullptr;
        if (extraList) {
            extraList->Function16e140(nullptr);
        }
    }
}
