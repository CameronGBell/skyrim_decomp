// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through bscore/AutoMemContext.h, hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x10b09a0 bhkMultiSphereShape::Function10b09a0
// CI hash: 0x10b09a0 ?Function10b09a0@bhkMultiSphereShape@@QEAAX_N@Z
// Adapted bodies: none
#include "bhkMultiSphereShape_10b09a0.h"

// Gives back the data that the shape was made of.
void bhkMultiSphereShape::Function10b09a0(bool a_isDeleted)
{
    AutoMemContext context(0x35);
    if (a_isDeleted) {
        if (data) {
            DestroyAndFree(data);
            data = nullptr;
        }
    }
}
