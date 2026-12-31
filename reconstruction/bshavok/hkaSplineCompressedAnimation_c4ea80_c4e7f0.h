// Source exposure: mixed (pinned image, community, sibling and CrashLogger PDB declarations through shared headers, public Fallout 4 sibling checked for class names).
// Code origin: original reconstruction. The sibling constructor takes the full tables.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ec0000_7_o2.cpp:765 (shared declarations checked after drafting)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TrackCompressionParams, hkaSplineCompressedAnimation_c4ea80: see hkaSplineCompressedAnimation_c4ea80.h
// ResizeTracks, settings, transforms, floats, count, a_track, tracks, capacity, doubled, i: GUESS(low)
#pragma once
#include "bshavok/hkaSplineCompressedAnimation_c4ea80.h"
#include "bshavok/hkArrayOps.h"

struct hkaSplineCompressedAnimation_c4ea80::TrackCompressionParams
{
    hkHeapArray<hkaSplineCompressedAnimation::TrackCompressionParams> settings;  // 00
    hkHeapArray<int> transforms;  // 10
    hkHeapArray<int> floats;  // 20

    // Return the temporary settings and index arrays to the container heap.
    ~TrackCompressionParams()
    {
        floats.ClearAndDeallocate();
        transforms.ClearAndDeallocate();
        settings.ClearAndDeallocate();
    }
};
