// Source exposure: mixed (community declarations; CrashLogger PDB names; both through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class is declared in the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xff5f20 BSSubIndexTriShape::CopyMembers
// Adapted bodies: none
#include "BSSubIndexTriShape_ff5f20.h"

// Copies the shape and gives the copy segments of its own.
void BSSubIndexTriShape::CopyMembers(BSSubIndexTriShape* a_dest, NiCloningProcess& a_cloning)
{
    BSTriShape::CopyMembers(a_dest, a_cloning);
    delete[] a_dest->segmentData;
    if (segmentData) {
        a_dest->numSegments = numSegments;
        a_dest->unknown170 = unknown170;
        a_dest->segmentData = new SegmentEntry[numSegments];
        a_dest->unkSegCount = unkSegCount;
        for (std::uint32_t i = 0; i < numSegments; ++i) {
            a_dest->Segment(i) = Segment(i);
        }
    } else {
        a_dest->segmentData = nullptr;
        a_dest->numSegments = 0;
    }
}
