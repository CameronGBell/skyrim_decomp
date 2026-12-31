// Source exposure: mixed (the pinned image listing, community declarations, Fallout 4 symbols, New Vegas and Fallout 3 sibling sources through shared headers).
// Code origin: shared declarations and local constants; Ownerf1a830_f1a500.cpp names the three adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Ownerf1a830, AddString, FindString, StoreHandle, a_text, a_length, a_handle, EntryPrefixf1a830, g_instance331dbe8, arrays, lock, unk00, unk08: from unmapped/support/Ownerf1a830_f1a830.h, labelled there
// EnterCriticalSection, LeaveCriticalSection: from bscore/BSThread_ce3fe0.h, labelled there. Unlockeac790, Functioneac790: from bscore/Unlockeac790.h, labelled there
// NiTArray, data, maxSize, size, elementCount, growBy, SetSize, AddFirstEmpty, a_element: from bsshader/ImageSpaceEffectDepthOfField_1550840.h, labelled there. ComputeHash_f1aa30: from unmapped/support/FreeFunction_f1aa30.h, labelled there
// g_hashCollisions331dbe0, g_stringCount331dbd8: from gamebryo/nimain/NiGlobalStringTable_f1ab10.h, labelled there. AutoMemContext: from bscore/AutoMemContext.h, labelled there
// NiTArray::SetAt: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); from bsshader/ImageSpaceEffectDepthOfField_1550840.h, labelled there
// PrefixOf, kStringTableContext, kAlignment, hash, bucket, count, index, entry, length, handle, text, context, bytesNeeded, remainder, prefix: GUESS(low)
#pragma once

#include "unmapped/support/Ownerf1a830_f1a830.h"
#include "unmapped/support/FreeFunction_f1aa30.h"
#include "gamebryo/nimain/NiGlobalStringTable_f1ab10.h"
#include <cstring>
#include <intrin.h>

constexpr std::uint32_t kStringTableContext = 0x3D;
constexpr std::size_t kAlignment = 8;
