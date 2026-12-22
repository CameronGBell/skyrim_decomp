// Source exposure: mixed (community headers; CrashLogger PDB names; reconstruction/gamebryo/nimain/BSSubIndexTriShape_ff60a0.h; findings/object-lod-segments-retail-facts.md; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// 0xff6780 FinalizeSegments
// CI hash: 0xff6780 ?FinalizeSegments@@YAXPEAVBSSubIndexTriShape@@@Z
// Adapted bodies: none
#include "FreeFunction_ff6780.h"

// Makes the first segment slot draw the whole shape and marks every other non-empty slot as enabled.
void FinalizeSegments(BSSubIndexTriShape* a_shape)
{
    a_shape->segmentData[0].drawHead = true;
    a_shape->segmentData[0].drawCount = a_shape->triangleCount;
    for (std::uint32_t index = 1; index < a_shape->numSegments; ++index) {
        a_shape->segmentData[index].drawHead = false;
        if (a_shape->segmentData[index].numPrimitives != 0) {
            a_shape->segmentData[index].enabled = true;
        }
    }
    a_shape->unk170 = false;
    a_shape->unkSegCount = a_shape->numSegments;
}
