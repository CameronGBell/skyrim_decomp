// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf60d00 NiFloatData::Functionf60d00
// CI hash: 0xf60d00 ?Functionf60d00@NiFloatData@@QEAAXPEAUFloatKeyLeaf@@IH@Z
// Adapted bodies: none
// The CI hash line above binds the compiled method to its RVA.
#include "NiFloatData_f60d00.h"

// Releases the current keys by their type, then stores the new keys or clears every field.
void NiFloatData::Functionf60d00(FloatKeyLeaf* a_keys, std::uint32_t a_count, std::int32_t a_type)
{
    if (keys) {
        gFloatKeyReleasers[type](keys);
    }
    if (a_keys && a_count && a_type) {
        keySize = gFloatKeySizes[a_type];
        count = a_count;
        keys = a_keys;
        type = a_type;
    } else {
        keySize = 0;
        count = 0;
        keys = nullptr;
        type = 0;
    }
}
