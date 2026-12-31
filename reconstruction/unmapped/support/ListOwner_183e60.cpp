// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, sibling declarations and CommonLibSSE-NG declarations through the merged header skyrim_shared/world/TESLandTexture_2b68f0.h, labelled there).
// Code origin: adapted from the merged twin 0x2b68f0 (skyrim_shared/world/TESLandTexture_2b68f0) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// kClearContext: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x183e60 ListOwner_183e60::Clear
// 0x1846c0 ListOwner_1846c0::Clear
// CI hash: 0x183e60 ?Clear@ListOwner_183e60@@QEAAXXZ
// CI hash: 0x1846c0 ?Clear@ListOwner_1846c0@@QEAAXXZ
// Adapted bodies: the compared bodies are adapted from the merged twin 0x2b68f0 (skyrim_shared/world/TESLandTexture_2b68f0).
#include "ListOwner_183e60.h"

// The allocation context that is set while a list is emptied.
constexpr auto kClearContext = 0x61;

// Each empties its list under allocation context kClearContext and puts the context of the caller back.
void ListOwner_183e60::Clear()
{
    MemoryContextScope scope(kClearContext);
    unk10.RemoveAll(nullptr, nullptr);
}

// Empties the list under the same allocation context.
void ListOwner_1846c0::Clear()
{
    MemoryContextScope scope(kClearContext);
    unk10.RemoveAll(nullptr, nullptr);
}
