// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x10b5250 bhkListShape::Unk35
// CI hash: 0x10b5250 ?Unk35@bhkListShape@@UEAA_NAEAUNiCloningProcess@@@Z
// Adapted bodies: none
#include "bhkListShape_10b5250.h"

// True when it holds for the list and for every shape in it.
bool bhkListShape::Unk35(NiCloningProcess& a_cloning)
{
    bool result = bhkShape::Unk35(a_cloning);
    if (result) {
        const std::int32_t count = GetNumChildren();
        for (std::int32_t i = 0; result && i < count; i++) {
            bhkShape* child = GetChild(i);
            if (child) {
                result &= child->Unk35(a_cloning);
            }
        }
    }
    return result;
}
