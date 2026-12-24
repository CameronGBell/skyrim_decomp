// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xf20f60 (unmapped/support/Ownerf20f60_f20f60): source copied, names replaced by placeholders; declarations added where its code needs them; parts it does not use are left out.
// Ownerf21040, Functionf21040, Calleef20ec0, Itemf21040, InfoBlockf21040, SearchQueryf21040, unk00, items, unk120, itemCount, source, unk10, value18, value1c, kind, item, unk01: GUESS(low); placeholder names, only what the code uses is declared
// count, extra, i, info, kAnswerApplies, kQueryKind, passed, query, time, type: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// guess: one entry of the owner's item list; nothing of its contents is used here.
struct Itemf21040
{
};

// guess: the caller's description of what is asked; only the fields this function copies are named, the other words are gaps.
struct InfoBlockf21040
{
    std::uint64_t unk00;    // 00
    const void*   source;   // 08
    std::uint64_t unk10;    // 10
    std::uint32_t value18;  // 18
    std::uint32_t value1c;  // 1C
};

// guess: the request that is built for each item and handed to the callee.
struct SearchQueryf21040
{
    std::uint8_t        type;       // 00
    std::uint8_t        unk01[3];   // 01
    std::uint32_t       kind;       // 04
    const void*         source;     // 08
    const Itemf21040*   item;       // 10
    std::uint32_t       value18;    // 18
    std::uint32_t       value1c;    // 1C
};

// Not reconstructed here; guess: tests one request, answering 1 when it applies.
extern std::int32_t Calleef20ec0(float time, const void* passed, const SearchQueryf21040* query, const void* extra);  // external: 0xf20ec0

class Ownerf21040
{
public:
    // guess: builds a request for each non-null item in turn and returns 1 as soon as the callee answers 1 for one of them; 0 when none does.
    std::int32_t Functionf21040(float time, const void* passed, const InfoBlockf21040* info, const void* extra);

    std::uint64_t unk00[35];  // 00
    Itemf21040**  items;      // 118
    std::uint8_t  unk120[2];  // 120
    std::uint16_t itemCount;  // 122
};
