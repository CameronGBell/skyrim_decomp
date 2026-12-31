// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing, community declarations, CrashLogger names and Fallout 4 sibling declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// hkStringPtr, _data, animationName, animationBindingIndex: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkbNode, hkbClipGenerator, hkHeapArray, NameMapaaa600, AllocatorTagaaa600, StringBuf_b2c7a0, hkString, Ownerb2d8b0: declared and labelled in included headers
// hkbCharacterStringData, animationNames: CRASHLOGGER_PDB(59818@2026.10.24)
// g_class325cf30: GUESS(low)
// hkClass: declared in hkbNode.h
// TextAddress, a_text, hkbBindClipNames, a_list, a_root, count, i, lookup, key, clips, clip, name, index, kSeparator: GUESS(low)
#pragma once

#include "bshavok/hkbClipGenerator_ae8780.h"
#include "bshavok/hkHeapArray_b96a60.h"
#include "bshavok/FreeFunction_aaa600.h"
#include "bshavok/FreeFunction_b2c7a0.h"
#include "unmapped/support/Ownerb2d8b0_b2d8b0.h"
#include "unmapped/support/hkbCharacter_ad7c90.h"

extern const hkClass g_class325cf30;

// Return writable text for path normalization. The shared cString returns read-only text.
inline char* TextAddress(const hkStringPtr& a_text)
{
    return reinterpret_cast<char*>(reinterpret_cast<std::uintptr_t>(a_text._data) & ~std::uintptr_t(1));
}

void hkbBindClipNames(const hkbCharacterStringData* a_list, hkbNode* a_root);
