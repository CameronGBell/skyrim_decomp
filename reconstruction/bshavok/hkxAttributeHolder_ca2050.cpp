// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xca2050 hkxAttributeHolder::FindAttributeGroupByName
// CI hash: 0xca2050 ?FindAttributeGroupByName@hkxAttributeHolder@@QEBAPEBUhkxAttributeGroup@@PEBD@Z
// Adapted bodies: none
#include "hkxAttributeHolder_ca2050.h"

// Upper and lower case count as the same. Without a match the result is null.
const hkxAttributeGroup* hkxAttributeHolder::FindAttributeGroupByName(const char* a_name) const
{
    if (!a_name) {
        return nullptr;
    }
    for (std::int32_t i = 0; i < attributeGroups._size; i++) {
        const hkxAttributeGroup& group = attributeGroups._data[i];
        const char*              name = group.name.GetText();
        if (name && CompareTextIgnoringCase(name, a_name) == 0) {
            return &group;
        }
    }
    return nullptr;
}
