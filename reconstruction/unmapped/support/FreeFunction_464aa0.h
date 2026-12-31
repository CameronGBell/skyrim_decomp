// Source exposure: mixed (the pinned image listing; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FindPackageItem464aa0, PackageTarget464aa0, ItemSearch464aa0, target, found, object, objectType, a_entry, a_search, kSearchMemoryContext, unk00: GUESS(low)
// Function49dca0: GUESS(low); the name of the merged unmapped/support/FreeFunction_49dca0.h, whose form classes conflict with the inventory header
// InventoryEntryData, TESBoundObject, AutoMemContext: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../skyrim_shared/inventory/InventoryEntryData_227f70.h"

// Tells whether an object is of a kind that a package can look for.
bool Function49dca0(TESBoundObject* a_object, std::uint32_t a_type);  // callee at 0x49dca0

// What a package looks for: one object, or any object of a kind.
struct PackageTarget464aa0
{
    std::uint64_t   unk00;       // 00
    TESBoundObject* object;      // 08
    std::uint32_t   objectType;  // 10
};

struct ItemSearch464aa0
{
    const PackageTarget464aa0* target;  // 00
    InventoryEntryData**       found;   // 08, receives a copy that the caller owns
};

// The allocation context that the copy is made in.
constexpr std::uint32_t kSearchMemoryContext = 0x73;

bool FindPackageItem464aa0(const InventoryEntryData& a_entry, ItemSearch464aa0* a_search);  // compared: 0x464aa0
