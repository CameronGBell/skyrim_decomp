// Source exposure: mixed (the pinned image listing; community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0x3d31f0 TESQuest::GetAlias
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// CI hash: 0x3d31f0 ?GetAlias@TESQuest@@QEBAPEAVBGSBaseAlias@@I@Z
#include "TESQuest_3d31f0.h"

// Finds the first alias with the given ID, else null.
BGSBaseAlias* TESQuest::GetAlias(std::uint32_t a_aliasID) const
{
    std::uint32_t n = aliases._size;
    std::uint32_t i = 0;
    while (i < n) {
        BGSBaseAlias* a = aliases._data[i];
        if (a == nullptr) { ++i; continue; }
        if (aliases._data[i]->aliasID == a_aliasID) return a;
        ++i;
    }
    return nullptr;
}
