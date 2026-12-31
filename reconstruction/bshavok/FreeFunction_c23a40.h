// Source exposure: mixed (the pinned image listing; through the included shared headers, community declarations, CrashLogger PDB names, run-time type information and sibling sources).
// Code origin: written from the pinned image listing after the merged bshavok/FreeFunction_c22910.h, whose helper it uses.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PivotDrivec23a40, pivot, axis, offset, PivotEntryc23a40, type, number, angular, AddPivotEntry, a_drive, a_input, a_cursor: GUESS(low) STANDIN
// BuildDrivenPair, JacobianInput, tau, unk20, hkVector4: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_c22910.h"

// What the caller works out for one axis. guess: the distance to correct is measured from the pivot along offset.
struct PivotDrivec23a40
{
    hkVector4 pivot;   // 00
    hkVector4 axis;    // 10
    hkVector4 offset;  // 20
};
static_assert(sizeof(PivotDrivec23a40) == 0x30, "PivotDrivec23a40 size");

// An entry for the solver that is written at a cursor. The type shares its place with the lowest byte of the first number.
struct PivotEntryc23a40
{
    union
    {
        std::uint8_t type;        // 00
        float        number;      // 00
        hkVector4    angular[2];  // 00, the axis in the space of each body; the fourth numbers have a use of their own
    };
};
static_assert(sizeof(PivotEntryc23a40) == 0x20, "PivotEntryc23a40 size");

void AddPivotEntry(const PivotDrivec23a40& a_drive, const JacobianInput& a_input, PivotEntryc23a40*& a_cursor);  // compared: 0xc23a40
