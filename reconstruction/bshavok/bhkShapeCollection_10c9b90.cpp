// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x10c9b90 bhkShapeCollection::Unk35
// CI hash: 0x10c9b90 ?Unk35@bhkShapeCollection@@UEAA_NAEAUNiCloningProcess@@@Z
// Adapted bodies: none
#include "bhkShapeCollection_10c9b90.h"

// True when it holds for the collection and for every shape in it.
bool bhkShapeCollection::Unk35(NiCloningProcess& a_cloning)
{
    bool result = bhkShape::Unk35(a_cloning);
    if (result) {
        for (std::uint32_t key = object->GetFirstKey(); key != 0xFFFFFFFF && result; key = object->GetNextKey(key)) {
            bhkShape* child = GetChild(key);
            if (child) {
                result = child->Unk35(a_cloning);
            }
        }
    }
    return result;
}
