// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names and community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form is that of BSSubIndexTriShape_ff5f20.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf1d900 BSSegmentedTriShape::CopyMembers
// Adapted bodies: none
#include "BSSegmentedTriShape_f1d900.h"

// Copies the shape and gives the copy segments of its own.
void BSSegmentedTriShape::CopyMembers(BSSegmentedTriShape* a_dest, NiCloningProcess& a_cloning)
{
    NiTriShape::CopyMembers(a_dest, a_cloning);
    delete[] a_dest->segmentData;
    if (segmentData) {
        a_dest->numSegments = numSegments;
        a_dest->segmentsChanged = segmentsChanged;
        a_dest->segmentData = new SegmentEntry[numSegments];
        for (std::uint32_t i = 0; i < numSegments; ++i) {
            a_dest->Segment(i) = Segment(i);
        }
    } else {
        a_dest->segmentData = nullptr;
        a_dest->numSegments = 0;
    }
}
