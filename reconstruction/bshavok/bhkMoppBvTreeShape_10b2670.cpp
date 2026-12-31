// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x10b2670 bhkMoppBvTreeShape::LinkObject
// CI hash: 0x10b2670 ?LinkObject@bhkMoppBvTreeShape@@QEAAXAEAVNiStream@@@Z
// Adapted bodies: none
#include "bhkMoppBvTreeShape_10b2670.h"

// A compressed mesh without welding gets it now, and gives back what it does not need any more.
void bhkMoppBvTreeShape::LinkObject(NiStream& a_stream)
{
    bhkBvTreeShape::LinkObject(a_stream);
    if (object) {
        hkpCompressedMeshShape* mesh = object->child;
        if (mesh && mesh->type == 0x10 && mesh->weldingType == 6) {
            mesh->ComputeWelding(object, 0, true, false);
            bhkCompressedMeshShape* owner = mesh->userData;
            if (owner->data) {
                owner->data->unkF0 = false;
            }
            owner->Function10a9c00();
        }
    }
}
