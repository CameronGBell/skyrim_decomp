// Source exposure: mixed (pinned image and community, sibling and CrashLogger PDB declarations through shared headers).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x602010 Obj602010::Function602010
// Adapted bodies: none
// CI hash: 0x602010 ?Function602010@Obj602010@@QEAAIPEBXMAEBUNiPoint3@@1@Z
#include "Obj602010.h"

// A null key selects the default destination. A missing non-null key fails.
std::uint32_t Obj602010::Function602010(const void* key, float weight, const NiPoint3& first, const NiPoint3& second)
{
    std::uint32_t result = 0xFFFFFFFF;
    if (key) {
        const auto index = FindGroup(key);
        if (index != 0xFFFFFFFF) {
            result = AddSample602010(GroupData()[index].target, Sample602010(weight, first, second));
        }
    } else {
        result = AddSample602010(fallback, Sample602010(weight, first, second));
    }
    return result;
}
