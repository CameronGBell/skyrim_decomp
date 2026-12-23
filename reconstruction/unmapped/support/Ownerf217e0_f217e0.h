// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerf217e0, Itemf217e0, Sourcef217e0, SearchQueryf217e0, Calleef21690: GUESS(low); placeholder names, partial views (only what the code uses is declared); Calleef21690 is a callee not reconstructed here
// Ownerf217e0::unk00, Ownerf217e0::items, Ownerf217e0::unk120, Ownerf217e0::count, Ownerf217e0::TestItems, Ownerf217e0::ItemAt, Sourcef217e0::unk00, Sourcef217e0::handle08, Sourcef217e0::unk10, Sourcef217e0::value18, Sourcef217e0::value1C, SearchQueryf217e0::kind, SearchQueryf217e0::mode, SearchQueryf217e0::handle08, SearchQueryf217e0::item, SearchQueryf217e0::value18, SearchQueryf217e0::value1C, kQueryModef217e0: GUESS(low); offsets read from the image
// current, extra, i, index, query, source, t, total: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

// guess: one entry of the owner's item list (nothing of it is touched here).
struct Itemf217e0;

// guess: partial view of the source record that the query is built from.
struct Sourcef217e0
{
    std::uint64_t unk00;      // 00: not touched by the code
    void* handle08;           // 08
    std::uint64_t unk10;      // 10: not touched by the code
    std::uint32_t value18;    // 18
    std::uint32_t value1C;    // 1C
};

// guess: query record filled for each item and passed to the callee.
struct SearchQueryf217e0
{
    std::uint8_t kind;        // 00
    std::uint32_t mode;       // 04
    void* handle08;           // 08
    Itemf217e0* item;         // 10
    std::uint32_t value18;    // 18
    std::uint32_t value1C;    // 1C
};

static_assert(sizeof(SearchQueryf217e0) == 0x20, "layout");

// Query mode the loop always uses.
const std::uint32_t kQueryModef217e0 = 2;

// Not reconstructed here; guess: tests one query; returns 1 when it hits.
int Calleef21690(float t, SearchQueryf217e0* query, void* extra);  // external: 0xf21690

class Ownerf217e0
{
public:
    std::uint8_t unk00[280];  // 000: not touched by the code
    Itemf217e0** items;         // 118
    std::uint16_t unk120;       // 120: not touched by the code
    std::uint16_t count;        // 122

    // Returns the item at the given position of the list.
    Itemf217e0* ItemAt(std::uint32_t index) const { return items[index]; }

    // Builds a query for each non-null item in order and returns 1 as soon as the callee answers 1 for one of them; returns 0 when none does.
    int TestItems(float t, const Sourcef217e0* source, void* extra);
};

static_assert(offsetof(Ownerf217e0, count) == 0x122, "count offset");