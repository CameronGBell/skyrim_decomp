// Source exposure: mixed (the pinned image listing; through the included shared headers, community declarations, CrashLogger PDB names, run-time type information and sibling sources).
// Code origin: written from the pinned image listing after the merged bshavok/FreeFunction_c22910.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc23a40 AddPivotEntry
// CI hash: 0xc23a40 ?AddPivotEntry@@YAXAEBUPivotDrivec23a40@@AEBUJacobianInput@@AEAPEAUPivotEntryc23a40@@@Z
// Adapted bodies: the marking of the entry from AddAngularEntry in the merged bshavok/FreeFunction_c22910.cpp
// kPivotEntryType, DotXYZ, a_first, a_second, tau, pair, distance, entry: GUESS(low)
#include "FreeFunction_c23a40.h"

namespace
{
constexpr std::uint8_t kPivotEntryType = 0x0C;

// The dot product of the first three numbers.
inline float DotXYZ(const hkVector4& a_first, const hkVector4& a_second)
{
    return a_first(0) * a_second(0) + a_first(1) * a_second(1) + a_first(2) * a_second(2);
}
}  // namespace

// Writes an entry at the cursor and moves the cursor behind it.
void AddPivotEntry(const PivotDrivec23a40& a_drive, const JacobianInput& a_input, PivotEntryc23a40*& a_cursor)
{
    const float tau = a_input.tau;
    hkVector4* const pair = a_cursor->angular;
    BuildDrivenPair(a_drive.axis, tau, a_input, pair);
    const float distance = -DotXYZ(a_drive.pivot, a_drive.offset);
    pair[1](3) = distance * a_input.unk20;

    PivotEntryc23a40* const entry = a_cursor++;
    // NOTE: original adds a tiny step to the first number and then overwrites its lowest byte with the type
    entry->number += FLT_EPSILON;
    entry->type = kPivotEntryType;
}
