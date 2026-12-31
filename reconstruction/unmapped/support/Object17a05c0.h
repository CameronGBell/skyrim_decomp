// Source exposure: mixed (CrashLogger names and community declarations through the included shared header; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ReferenceEntry, Storage17a05c0, ReferenceArray: GUESS(low) STANDIN
// Clear, a_free, capacity, unk04, unk00, entries, g_object20b8bc0: GUESS(low)
// Object17a05c0: GUESS(high); unit-local tag for ReferenceArray
#pragma once

#include "bscore/BSTArray.h"

#include <cstdint>

// hkReferencedObject: CRASHLOGGER_PDB(59818@2026.10.24); from RemoveReference
// first, second, unk60: GUESS(medium); released in reverse order
class hkReferencedObject;

struct ReferenceEntry
{
    std::uint64_t unk00[10];  // 00
    hkReferencedObject* first;  // 50
    hkReferencedObject* second;  // 58
    std::uint64_t unk60;  // 60
};
static_assert(sizeof(ReferenceEntry) == 0x68, "ReferenceEntry size");

// Room for the first entries.
class Storage17a05c0
{
public:
    std::uint32_t capacity = 0x80000000u;    // 00
    std::uint32_t unk04;       // 04
    ReferenceEntry entries[20];  // 08
};

// guess: an array that keeps its first twenty entries inside.
class Object17a05c0 : public Storage17a05c0, public BSTArrayBase
{
public:
    Object17a05c0() = default;
    ~Object17a05c0() { Clear(true); }

    // guess: ends the entries, and frees the memory when that is asked for.
    void Clear(bool a_free);  // callee at 0x7dcff0
};
using ReferenceArray = Object17a05c0;
static_assert(sizeof(ReferenceArray) == 0x830, "ReferenceArray size");

extern ReferenceArray g_object20b8bc0;
