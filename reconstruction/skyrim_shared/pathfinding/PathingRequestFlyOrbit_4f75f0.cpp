// Source exposure: mixed (the image's run-time type information; two member names from the public Fallout 4 sibling; sibling names through the merged PathingRequestFlyLand_4f7010.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4f75f0 PathingRequestFlyOrbit_4f75f0::Read
// Adapted bodies: none; BSPathingStreamRead::ReadPoint3 is named in the included header
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140790000_5_o2.cpp:919 (the writer, for the two member names)
#include "PathingRequestFlyOrbit_4f75f0.h"

// Reads the flying part of the request, then the orbit.
void PathingRequestFlyOrbit_4f75f0::Read(BSPathingStreamRead& a_stream)
{
    PathingRequestFly::Read(a_stream);
    a_stream.ReadFloat(orbitRadius);
    a_stream.ReadUInt(orbitDirection);
    if (a_stream.GetStreamVersion() >= kVersionWithCenter) {
        a_stream.ReadPoint3(orbitCenter);
    }
}
