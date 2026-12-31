// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and community declarations, RTTI, CrashLogger, sibling symbol map and Fallout 4 sibling code through the shared headers).
// Code origin: original reconstruction from the pinned image listing.
// MergeSettings, MergeContext, MergeEntry: GUESS(low) STANDIN
// MergeCloseEntries, MergeGroup_111c8a0, unk00, unk04, unk0C, tolerance, distance, a_settings, a_context, a_first, a_second, a_third, a_fourth, a_entries, context, start, group, i, entry: GUESS(low)
// ContainerArray, hkInplaceArray_1138f90, hkArray, hkArrayOps: declared and labelled in the included headers
#pragma once

#include <cstdint>
#include "bshavok/ContainerArray.h"
#include "bshavok/hkArrayOps.h"
#include "bshavok/hkAabbTreeQueryUtils.h"

struct MergeSettings
{
    std::uint8_t unk00[0xC];
    float tolerance;
};

struct MergeEntry
{
    std::uint32_t unk00;
    std::uint32_t unk04;
    float distance;
    std::uint32_t unk0C;
};

struct MergeContext;
void MergeGroup_111c8a0(MergeContext*, const MergeSettings&, float, void*, void*, void*, void*, hkArray<MergeEntry>&);

void MergeCloseEntries(const MergeSettings& a_settings, MergeContext* const* a_context, void* a_first, void* a_second, void* a_third, void* a_fourth, ContainerArray<MergeEntry>& a_entries);
