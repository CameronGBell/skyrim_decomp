// Source exposure: mixed (pinned image, community, sibling and CrashLogger PDB declarations through shared headers, public Fallout 4 sibling checked for class names).
// Code origin: original reconstruction. The sibling constructor takes the full tables.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ec0000_7_o2.cpp:765 (shared declarations checked after drafting)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc4e7f0 hkaSplineCompressedAnimation_c4ea80::hkaSplineCompressedAnimation_c4ea80
// Adapted bodies: none
// CI hash: 0xc4e7f0 ??0hkaSplineCompressedAnimation_c4ea80@@QEAA@AEBVhkaInterleavedUncompressedAnimation_c4ea80@@AEBVTrackCompressionParams@hkaSplineCompressedAnimation@@AEBUAnimationCompressionParams@0@@Z
#include "hkaSplineCompressedAnimation_c4ea80_c4e7f0.h"

// Grow a table of track indices and set its length. Track counts and doubled
// capacities are assumed to fit in int, and the heap must satisfy the request.
inline void ResizeTracks(hkHeapArray<int>& tracks, int count)
{
    const int capacity = tracks._capacityAndFlags & hkArrayUtil::kCapacityMask;
    if (capacity < count) {
        const int doubled = capacity * 2;
        hkArrayUtil::_reserve(hkContainerHeapAllocator::getAllocator(), &tracks, count < doubled ? doubled : count, sizeof(int));
    }
    tracks._size = count;
}

// Compress every track with one set of tolerances and quantization choices.
hkaSplineCompressedAnimation_c4ea80::hkaSplineCompressedAnimation_c4ea80(
    const hkaInterleavedUncompressedAnimation_c4ea80& a_animation,
    const hkaSplineCompressedAnimation::TrackCompressionParams& a_track,
    const AnimationCompressionParams& a_animationParams) :
    hkaAnimation_c4ea80(a_animation)
{
    TrackCompressionParams tracks;
    hkArrayOps::Append(tracks.settings, a_track);
    ResizeTracks(tracks.transforms, a_animation.transformTrackCount);
    ResizeTracks(tracks.floats, a_animation.floatTrackCount);
    for (int i = 0; i < a_animation.transformTrackCount; ++i) {
        tracks.transforms._data[i] = 0;
    }
    for (int i = 0; i < a_animation.floatTrackCount; ++i) {
        tracks.floats._data[i] = 0;
    }
    Initialize(a_animation, tracks, a_animationParams);
}
