// Source exposure: mixed (the pinned image listing and its RTTI; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xae98b0 hkbClipGenerator::RemoveAnnotationTriggers
// Adapted bodies: none
#include "hkbClipGenerator_ae98b0.h"

// The triggers that stay keep their order.
void hkbClipGenerator::RemoveAnnotationTriggers()
{
    hkbClipTriggerArray* const clipTriggers = static_cast<hkbClipTriggerArray*>(triggers._ptr);
    if (!clipTriggers) {
        return;
    }
    hkArray<hkClipTrigger>& array = clipTriggers->triggers;
    const std::int32_t      count = array._size;
    std::int32_t            kept = 0;
    for (std::int32_t i = 0; i < count; i++) {
        const hkClipTrigger& trigger = array._data[i];
        if (!trigger.isAnnotation) {
            if (i != kept) {
                array._data[kept] = trigger;
            }
            kept++;
        }
    }
    SetSize(array, kept);
}
