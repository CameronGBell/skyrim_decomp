// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; symbol-file names and community names through the included headers; matched repo units through the included headers; the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407b0000_0_f4_mbstarray.cpp:10
// Adapted bodies: BGSDistantTreeBlock::ReadTypes, from the cited segment of momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// BGSDistantTreeBlock, TreeType, AddType, ReadTypes, AllocateStaticDataForTreeType, TreeTypeList50af30, g_treeTypes31f4e10: from skyrim_shared/world/BGSDistantTreeBlock_50af30.h, labelled there
// NiBinaryStream_ee48e0, Read, LoadValue: from bssystem/NiStreamStrings_ee48e0.h, labelled there
// kTypeListContext, a_stream, count, unitSize, type, storedObject, typeContext: GUESS(low)
#pragma once

#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bssystem/NiStreamStrings_ee48e0.h"
#include "BGSDistantTreeBlock_50af30.h"

// The memory context of the list of tree types.
constexpr std::uint32_t kTypeListContext = 0x57;
