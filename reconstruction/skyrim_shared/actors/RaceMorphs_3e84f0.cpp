// Source exposure: mixed (pinned image listing and community declarations through TESNPC_276cc0.h).
// Code origin: original reconstruction of morph availability operations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3e84f0 RaceMorphs::GetAvailable
// CI hash: 0x3e84f0 ?GetAvailable@RaceMorphs@@QEBAIHHI@Z
// Adapted bodies: none.
#include "RaceMorphs_3e84f0.h"
#include "TESNPC_276cc0.h"

// Maps an ordinal to a morph index. Without a filter every in-range option is available.
unsigned RaceMorphs::GetAvailable(int a_sex, int a_type, unsigned a_ordinal) const
{
    unsigned result = ~0u;
    const unsigned count = TESNPC::GetFaceSetting(a_type);
    if (!faceRelatedData[a_sex]) {
        if (a_ordinal < count) {
            result = a_ordinal;
        }
    } else {
        unsigned seen = 0;
        for (unsigned i = 0; i < count; ++i) {
            const unsigned word = i / 32;
            const unsigned mask = 1u << (i - word * 32);
            if ((faceRelatedData[a_sex]->slots[a_type][word] & mask) > 0) {
                if (seen == a_ordinal) {
                    result = i;
                    i = count;
                } else {
                    ++seen;
                }
            }
        }
    }
    return result;
}
