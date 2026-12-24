// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerf20f60, Functionf20f60, Calleef20ec0, Itemf20f60, InfoBlockf20f60, SearchQueryf20f60, unk00, items, unk120, itemCount, source, unk10, value18, value1c, kind, item, unk01: GUESS(low); placeholder names, only what the code uses is declared
// count, fourth, i, info, kAnswerApplies, kQueryKind, query, third, time, type: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// guess: one entry of the owner's item list; nothing of its contents is used here.
struct Itemf20f60
{
};

// guess: the caller's description of what is asked; only the fields this function copies are named, the other words are gaps.
struct InfoBlockf20f60
{
    std::uint64_t unk00;    // 00
    const void*   source;   // 08
    std::uint64_t unk10;    // 10
    std::uint32_t value18;  // 18
    std::uint32_t value1c;  // 1C
};

// guess: the request that is built for each item and handed to the callee.
struct SearchQueryf20f60
{
    std::uint8_t        type;       // 00
    std::uint8_t        unk01[3];   // 01
    std::uint32_t       kind;       // 04
    const void*         source;     // 08
    const Itemf20f60*   item;       // 10
    std::uint32_t       value18;    // 18
    std::uint32_t       value1c;    // 1C
};

// Not reconstructed here; guess: tests one request, answering 1 when it applies.
extern std::int32_t Calleef20ec0(float time, const SearchQueryf20f60* query, const void* third, const void* fourth);  // external: 0xf20ec0

class Ownerf20f60
{
public:
    // guess: builds a request for each non-null item in turn and returns 1 as soon as the callee answers 1 for one of them; 0 when none does.
    std::int32_t Functionf20f60(float time, const InfoBlockf20f60* info, const void* third, const void* fourth);

    std::uint64_t unk00[35];  // 00
    Itemf20f60**  items;      // 118
    std::uint8_t  unk120[2];  // 120
    std::uint16_t itemCount;  // 122
};
