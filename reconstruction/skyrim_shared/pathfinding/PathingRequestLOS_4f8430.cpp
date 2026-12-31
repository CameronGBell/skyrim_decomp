// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x4f8430 PathingRequestLOS::Read
// CI hash: 0x4f8430 ?Read@PathingRequestLOS@@UEAAXPEAVBSPathingStreamRead@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_9_o2.cpp:218 resembles ReadPoint (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none
#include "PathingRequestLOS_4f8430.h"

// Reads the three numbers of a point.
template <class T>
static inline void ReadPoint(BSPathingStreamRead* a_stream, T& a_point)
{
    a_stream->ReadFloat(a_point.x);
    a_stream->ReadFloat(a_point.y);
    a_stream->ReadFloat(a_point.z);
}

// Reads the number of points and then each point.
static inline void ReadPoints(BSPathingStreamRead* a_stream, BSTArray<Element4f8520, BSTArrayHeapAllocator>& a_points)
{
    std::uint32_t count;
    a_stream->ReadUInt32(count);
    a_points.SetSize(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        ReadPoint(a_stream, a_points[i]);
    }
}

// Reads the base request, then the number of points and each point, then the five floats after them.
void PathingRequestLOS::Read(BSPathingStreamRead* a_stream)
{
    PathingRequest::Read(a_stream);
    ReadPoints(a_stream, unk108);
    ReadPoint(a_stream, unk120);
    a_stream->ReadFloat(unk12C);
    a_stream->ReadFloat(unk130);
}
