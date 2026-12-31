// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x10b5190 bhkListShape::CopyMembers
// CI hash: 0x10b5190 ?CopyMembers@bhkListShape@@QEAAXPEAVNiObject@@AEAUNiCloningProcess@@@Z
// Adapted bodies: none
#include "bhkListShape_10b5190.h"

// The shapes that cannot be shared with the copy get copies of their own.
void bhkListShape::CopyMembers(NiObject* a_clone, NiCloningProcess& a_cloning)
{
    ShapeCinfo* cinfo = GetOwnCinfo();
    for (std::int32_t i = 0; i < cinfo->numShapes; i++) {
        hkpShape* object = cinfo->shapes[i];
        if (object) {
            bhkShape* shape = object->userData;
            if (shape && !shape->Unk35(a_cloning)) {
                bhkShape* clone = shape->CreateClone(a_cloning);
                cinfo->shapes[i] = clone->object;
            }
        }
    }
    bhkShapeBase::CopyMembers(a_clone, a_cloning);
}
