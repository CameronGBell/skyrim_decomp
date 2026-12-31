// Source exposure: mixed (the image's run-time type information; two member names from the public Fallout 4 sibling; sibling names through the merged PathingRequestFlyLand_4f7010.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140790000_5_o2.cpp:919 (the writer, for the two member names)
// PathingRequestFlyOrbit_4f75f0: EXE_RTTI STANDIN
// orbitRadius, orbitDirection: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// orbitCenter, kVersionWithCenter: GUESS(low)
// PathingRequestFly, BSPathingStreamRead, NiPoint3: from PathingRequestFlyLand_4f7010.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "PathingRequestFlyLand_4f7010.h"

// The centre of the orbit is stored since this stream version.
constexpr std::uint32_t kVersionWithCenter = 0x43;

// The request for a flight around a point.
class PathingRequestFlyOrbit_4f75f0 : public PathingRequestFly
{
public:
    void Read(BSPathingStreamRead& a_stream) override;  // 04, compared: 0x4f75f0

    float         orbitRadius;     // 128
    std::uint32_t orbitDirection;  // 12C
    NiPoint3      orbitCenter;     // 130
};
static_assert(offsetof(PathingRequestFlyOrbit_4f75f0, orbitRadius) == 0x128, "orbitRadius offset");
static_assert(offsetof(PathingRequestFlyOrbit_4f75f0, orbitCenter) == 0x130, "orbitCenter offset");
