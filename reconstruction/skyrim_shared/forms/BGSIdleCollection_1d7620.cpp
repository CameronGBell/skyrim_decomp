// Source exposure: mixed (community declarations; the public Fallout 4 sibling decompilation through a merged unit; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1d7620 BGSIdleCollection::~BGSIdleCollection
// CI hash: 0x1d7620 ??1BGSIdleCollection@@UEAA@XZ
// Adapted bodies: none in this file; the header names the one it holds
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14013fed0.cpp:35 (through the merged BGSIdleCollection_1d7700.cpp)
#include "BGSIdleCollection_1d7620.h"

// Frees the array of idle animations.
BGSIdleCollection::~BGSIdleCollection()
{
    BGSIdleCollection::ClearDataComponent();
}
