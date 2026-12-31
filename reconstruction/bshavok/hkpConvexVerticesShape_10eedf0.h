// Source exposure: mixed (the pinned image listing and its run-time type information, declarations consulted in hkpConvexVerticesShape_10f0080.h, and community declarations, CrashLogger PDB names, the 2013 sibling symbol map and sibling source similarities through hkpConvexVerticesShape_c3a870.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// hkpConvexVerticesShape, hkArray, hkVector4, GetOriginalVertices, GetUnk78, Function10eedf0: declared and labelled in hkpConvexVerticesShape_c3a870.h and its includes
// Work_10eedf0: GUESS(low) STANDIN
// unk00, entries, unk18, Helper_1118490, Helper_10f0290, vertices, planes, temporary, work: GUESS(low)
#pragma once

#include "hkpConvexVerticesShape_c3a870.h"

// Temporary state with an owned array of eight-byte elements.
struct Work_10eedf0
{
    Work_10eedf0();  // callee at 0x1117bc0

    std::uint8_t           unk00[8];      // 00
    hkArray<std::uint64_t> entries;       // 08
    std::uint8_t           unk18[0x400];  // 18
};

void Helper_1118490(const hkVector4*, int, Work_10eedf0&, hkArray<hkVector4>&, int);
void* Helper_10f0290(const hkArray<hkVector4>&, const hkArray<hkVector4>&, const hkArray<hkVector4>&, const Work_10eedf0&);
