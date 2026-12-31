// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, sibling declarations and CommonLibSSE-NG declarations through the merged header skyrim_shared/world/TESLandTexture_2b68f0.h, labelled there).
// Code origin: adapted from the merged twin 0x2b68f0 (skyrim_shared/world/TESLandTexture_2b68f0) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ListOwner_183e60, ListOwner_1846c0, Clear, unk00, unk10, scope: GUESS(low) STANDIN; the two classes and the type of their items are not identified
// BSSimpleList, MemoryContextScope, RemoveAll: from skyrim_shared/world/TESLandTexture_2b68f0.h, labelled there
// Adapted bodies: the compared bodies are adapted from the merged twin 0x2b68f0 (skyrim_shared/world/TESLandTexture_2b68f0).
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/world/TESLandTexture_2b68f0.h"

// An object with a singly linked list of pointers at 0x10.
class ListOwner_183e60
{
public:
    void Clear();  // compared: 0x183e60

    std::uint8_t unk00[0x10];    // 00
    BSSimpleList<void*> unk10;   // 10
};
static_assert(offsetof(ListOwner_183e60, unk10) == 0x10, "ListOwner_183e60::unk10 offset");

// An object with a singly linked list of pointers at 0x10.
class ListOwner_1846c0
{
public:
    void Clear();  // compared: 0x1846c0

    std::uint8_t unk00[0x10];    // 00
    BSSimpleList<void*> unk10;   // 10
};
static_assert(offsetof(ListOwner_1846c0, unk10) == 0x10, "ListOwner_1846c0::unk10 offset");
