// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xf217e0 (unmapped/support/Ownerf217e0_f217e0): source copied, names replaced by placeholders; declarations added where its code needs them; parts it does not use are left out.
// Ownerf218b0, Itemf218b0, Sourcef218b0, SearchQueryf218b0, Calleef21690: GUESS(low); placeholder names, partial views (only what the code uses is declared); Calleef21690 is a callee not reconstructed here
// Ownerf218b0::unk00, Ownerf218b0::items, Ownerf218b0::unk120, Ownerf218b0::count, Ownerf218b0::TestItems, Ownerf218b0::ItemAt, Sourcef218b0::unk00, Sourcef218b0::handle08, Sourcef218b0::unk10, Sourcef218b0::value18, Sourcef218b0::value1C, SearchQueryf218b0::kind, SearchQueryf218b0::mode, SearchQueryf218b0::handle08, SearchQueryf218b0::item, SearchQueryf218b0::value18, SearchQueryf218b0::value1C, kQueryModef218b0: GUESS(low); offsets read from the image
// current, extra, i, index, query, source, t, total: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

// guess: one entry of the owner's item list (nothing of it is touched here).
struct Itemf218b0;

// guess: partial view of the source record that the query is built from.
struct Sourcef218b0
{
    std::uint64_t unk00;      // 00: not touched by the code
    void* handle08;           // 08
    std::uint64_t unk10;      // 10: not touched by the code
    std::uint32_t value18;    // 18
    std::uint32_t value1C;    // 1C
};

// guess: query record filled for each item and passed to the callee.
struct SearchQueryf218b0
{
    std::uint8_t kind;        // 00
    std::uint32_t mode;       // 04
    void* handle08;           // 08
    Itemf218b0* item;         // 10
    std::uint32_t value18;    // 18
    std::uint32_t value1C;    // 1C
};

static_assert(sizeof(SearchQueryf218b0) == 0x20, "layout");

// Query mode the loop always uses.
const std::uint32_t kQueryModef218b0 = 2;

// Not reconstructed here; guess: tests one query; returns 1 when it hits.
int Calleef21690(float t, void* extra, SearchQueryf218b0* query);  // external: 0xf21690

class Ownerf218b0
{
public:
    std::uint8_t unk00[280];  // 000: not touched by the code
    Itemf218b0** items;         // 118
    std::uint16_t unk120;       // 120: not touched by the code
    std::uint16_t count;        // 122

    // Returns the item at the given position of the list.
    Itemf218b0* ItemAt(std::uint32_t index) const { return items[index]; }

    // Builds a query for each non-null item in order and returns 1 as soon as the callee answers 1 for one of them; returns 0 when none does.
    int TestItems(float t, void* extra, const Sourcef218b0* source);
};

static_assert(offsetof(Ownerf218b0, count) == 0x122, "count offset");