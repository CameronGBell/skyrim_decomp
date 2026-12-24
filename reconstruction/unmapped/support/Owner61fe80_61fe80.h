// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner61fe80, Owner61fe80::Function61fe80, Owner61fe80::Callee61f980, ListedObject61fe80, PointerList61fe80, PointerList61fe80::items, PointerList61fe80::unk08, PointerList61fe80::count: GUESS(low) STANDIN; only what the code uses is declared
// a_item, a_list, count, i: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// guess: element type handed to the per-item routine; nothing of it is touched here.
struct ListedObject61fe80
{
};

// guess: counted list of item pointers; only the pointer array and the count are used.
struct PointerList61fe80
{
    ListedObject61fe80** items;   // 00
    std::uint64_t unk08;  // 08
    std::uint32_t count;  // 10
};

// A partial view of the class that owns the function; it has no fields of its own that the code uses.
class Owner61fe80
{
public:
    // Calls the per-item routine for each pointer of the list, in order.
    void Function61fe80(PointerList61fe80* a_list);

    // Not reconstructed here; guess: handles one item.
    void Callee61f980(ListedObject61fe80* a_item);
};