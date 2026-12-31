// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through the included headers, community declarations and sibling-build symbol names; sibling names and declarations through hkTrackerTypeLayout.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkTrackerStringPtrLayoutHandler: EXE_RTTI; declared in hkTrackerTypeLayout.h
// hkStringPtr, getLength: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; bshavok/hkStringPtr_aa7850.h declares a 64-bit length, and the caller here widens a 32-bit one
// stringAndFlag, kOwned, IsOwned, Text: GUESS(low)
// BlockStartaa3a60, FindBlockabce30, a_allocator, a_text, a_tracker, a_start: GUESS(low) STANDIN; the merged units are unmapped/support/FreeFunction_aa3a60 and unmapped/support/FreeFunction_abce30
#pragma once

#include <cstddef>
#include <cstdint>

// The declarations of the handler are in the header that the units of the class share.
#include "hkTrackerTypeLayout.h"

// A pointer to a text. The lowest bit of the address tells whether the text belongs to the pointer.
class hkStringPtr
{
public:
    static constexpr std::uintptr_t kOwned = 1;

    std::int32_t getLength() const;  // callee at 0xaa7850

    bool IsOwned() const { return (reinterpret_cast<std::uintptr_t>(stringAndFlag) & kOwned) != 0; }

    // The text without the flag.
    const char* Text() const { return reinterpret_cast<const char*>(reinterpret_cast<std::uintptr_t>(stringAndFlag) & ~kOwned); }

    const char* stringAndFlag;  // 00
};
static_assert(sizeof(hkStringPtr) == 0x8, "hkStringPtr size");

// guess: gives the address of the block that holds a text; the merged unit is a leaf that only works on the address.
const char* BlockStartaa3a60(hkMemoryAllocator* a_allocator, const char* a_text);  // callee at 0xaa3a60

// What the tracker knows about the block that starts at an address; null when it knows nothing.
const void* FindBlockabce30(void* a_tracker, const void* a_start);  // callee at 0xabce30
