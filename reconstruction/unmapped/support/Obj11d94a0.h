// Source exposure: mixed (the pinned image listing, shared project headers and their symbol map labels).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArrayHeapAllocator: EXE_RTTI
// BSTArrayBase::QSize: SYMBOLS(tesv-2013-map)
// NiPoint3, NiPoint3::operator-, NiPoint3::SqrLength, BSTArray::operator[]: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Obj11d94a0, Obj11d94a0::Locate, Waypoint11d94a0: GUESS(low) STANDIN; finds the fractional segment reached along a path.
// SegmentLength, index, position, points, fraction, length, segment, clamped, goal, covered, offset, found, last, distance, delta: GUESS(low)
#pragma once
#include <cmath>

#include "bscore/BSTArray_ce0a20.h"
#include "gamebryo/nimain/NiPoint3_2dfa60.h"

struct Waypoint11d94a0 {
    NiPoint3 position;
    unsigned char unk0C[0x48 - 0x0C];
};

class Obj11d94a0 {
public:
    // Within the signed index range, the last waypoint and later indices have no outgoing segment.
    float SegmentLength(unsigned index)
    {
        if (static_cast<int>(index) >= static_cast<int>(points.QSize()) - 1) {
            return 0.0f;
        }
        const auto delta = points[index].position - points[index + 1].position;
        return std::sqrt(delta.SqrLength());
    }

    float Locate(float fraction, float length, unsigned& segment);

    unsigned char unk00[0x90];
    BSTArray<Waypoint11d94a0, BSTArrayHeapAllocator> points;
};
