// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, CrashLogger PDB names and sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function4f6840, a_places, List_4f6840, Record_4f6840, unk00, unk04, unk08, unk0C, location, unk40, unk44, unk48, a_place: GUESS(low)
// BSTArray, BSTArrayHeapAllocator, BSPathingLocation: declared and labelled in the included headers
// Adapted bodies: none.
#pragma once

#include <cstddef>

#include "../../bscore/BSTArray_3aa130.h"
#include "../../skyrim_shared/pathfinding/BSPathingNode.h"

// A place on the navigation meshes with some values about it.
struct Record_4f6840
{
    std::uint32_t     unk00;     // 00
    std::uint32_t     unk04;     // 04
    std::uint32_t     unk08;     // 08
    std::uint32_t     unk0C;     // 0C
    BSPathingLocation location;  // 10
    std::uint32_t     unk40;     // 40
    std::uint32_t     unk44;     // 44
    std::uint32_t     unk48;     // 48
};
static_assert(offsetof(Record_4f6840, unk40) == 0x40, "Record_4f6840::unk40 offset");
static_assert(sizeof(Record_4f6840) == 0x50, "Record_4f6840 size");

using List_4f6840 = BSTArray<Record_4f6840, BSTArrayHeapAllocator>;

// Appends a copy of a place; returns its index, or 0xFFFFFFFF when there is no room.
std::uint32_t Function4f6840(List_4f6840* a_places, const Record_4f6840* a_place);  // compared: 0x4f6840
