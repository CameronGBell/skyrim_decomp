// Source exposure: mixed (the pinned image listing; names of a sibling decompilation, through thirdparty/scaleform/Highlighter_e76280.h and unmapped/support/HighlightRuns_e76d50.h).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HighlightRun_e77430, HighlightInfo_e77430, HighlightArray_e77430: GUESS(low) STANDIN; the members are those of the merged Entry_e76e20, HighlightInfo_e76e20 and Table_e76e20 of unmapped/support/FreeFunction_e76e20.h. Those types were tried; their assignment is the one that the compiler makes, which copies the information as a whole. guess: the original wrote the operator out, as HighlightInfo_e76e20 has its copy constructor written out. Highlighter_e76280.h, Highlighter_e76030.h, HighlightRuns_e76d50.h and HighlightArraye77ac0_e77ac0.h have further views of the array, also without an assignment operator of their own
// StartPos, Length, AdjStartPos, GlyphNum, Id, Data, Size: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged HighlightRuns_e76d50.h
// InsertAt: GUESS(low); as in the merged Highlighter_e76280.h
// flags, info: GUESS(low); after flags0c and info2c of FreeFunction_e76e20.h
// unk00, unk04, unk08, unk10, Resize, a_rhs, a_newSize, a_index, a_value, slot: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// guess: how a run is shown.
struct HighlightInfo_e77430
{
    // Copies the members one by one.
    HighlightInfo_e77430& operator=(const HighlightInfo_e77430& a_rhs)
    {
        unk00 = a_rhs.unk00;
        unk04 = a_rhs.unk04;
        unk08 = a_rhs.unk08;
        flags = a_rhs.flags;
        return *this;
    }

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint8_t  flags;  // 0C
};

// One highlighted run of text.
struct HighlightRun_e77430
{
    std::size_t          StartPos;     // 00
    std::size_t          Length;       // 08
    std::size_t          unk10;        // 10
    std::size_t          AdjStartPos;  // 18
    std::size_t          GlyphNum;     // 20
    std::uint32_t        Id;           // 28
    HighlightInfo_e77430 info;         // 2C
};
static_assert(sizeof(HighlightRun_e77430) == 0x40, "HighlightRun_e77430 size");

// A partial view of the growable array of runs.
struct HighlightArray_e77430
{
    // Changes the length; new runs are built empty. The merged HighlightArraye77ac0_e77ac0.h compares this function on its own types.
    void Resize(std::size_t a_newSize);  // callee at 0xe77ac0

    // Puts a copy of a_value at a_index and moves the runs from there on up by one.
    void InsertAt(std::size_t a_index, const HighlightRun_e77430& a_value);  // compared: 0xe77430

    HighlightRun_e77430* Data;  // 00
    std::size_t          Size;  // 08
};
