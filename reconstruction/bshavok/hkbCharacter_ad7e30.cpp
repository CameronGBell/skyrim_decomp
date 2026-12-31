// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xad7e30 hkbCharacter::SetWorldFromModel
// CI hash: 0xad7e30 ?SetWorldFromModel@hkbCharacter@@QEAAXPEAUhkQsTransform@@_N@Z
// Adapted bodies: none
#include "hkbCharacter_ad7e30.h"

// Uses another transform; the character frees it later if it is told to own it.
void hkbCharacter::SetWorldFromModel(hkQsTransform* a_transform, bool a_owned)
{
    if (ownsWorldFromModel) {
        hkQsTransform* old = worldFromModel;
        if (old) {
            GetMemoryRouter().heap->BlockFree(old, sizeof(hkQsTransform));
        }
    }
    worldFromModel = a_transform;
    ownsWorldFromModel = a_owned;
}
