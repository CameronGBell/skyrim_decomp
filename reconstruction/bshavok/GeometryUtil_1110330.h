// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, community declarations, CrashLogger PDB names, the 2013 sibling symbol map and sibling source similarities).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Triangle, hkGeometry, AppendVerticesTo: from bshavok/GeometryUtil_10e9650.h, labelled there
// Function1110330, ExpandBy1110330, a_source, a_target, a_array, a_count: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "GeometryUtil_10e9650.h"

// Adds triangles that are not set yet; returns the first of them.
inline Triangle* ExpandBy1110330(hkArray<Triangle>& a_array, std::int32_t a_count)
{
    const std::int32_t first = a_array._size;
    a_array.reserve(first + a_count);
    a_array._size += a_count;
    return a_array._data + first;
}

void Function1110330(const hkGeometry& a_source, hkGeometry& a_target);  // compared: 0x1110330
