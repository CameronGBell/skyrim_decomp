// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb13520 hkbModifierList::~hkbModifierList
// CI hash: 0xb13520 ??1hkbModifierList@@UEAA@XZ
// Adapted bodies: none
#include "hkbModifierList_b13520.h"

// The list owns its modifiers.
hkbModifierList::~hkbModifierList()
{
    const std::int32_t numModifiers = modifiers._size;
    for (std::int32_t i = 0; i < numModifiers; i++) {
        if (modifiers._data[i]) {
            modifiers._data[i]->RemoveReference();
        }
    }
}
