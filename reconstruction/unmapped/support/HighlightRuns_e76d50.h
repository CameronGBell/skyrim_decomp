// Source exposure: mixed (pinned image, project units and public sibling names).
// Code origin: the search follows unmapped/support/FreeFunction_e761c0.cpp (CC0-1.0). The layout refines thirdparty/scaleform/Highlighter_e76280.h.
// SPDX-License-Identifier: CC0-1.0
// Highlighter, StartPos, Length, AdjStartPos, GlyphNum, Id, Data, Size, Valid, HasUnderline: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1423e0000_7_o2.cpp:692 (names via Highlighter_e76280.h).
// HighlightRun, HighlightRuns, runs, Find, Remove, Resize, LowerBound, kNoPosition: GUESS(low) STANDIN; adjacent operations maintain a sorted array of text highlights.
// unk10, unk18, unk2C, unk30, unk34, unk38: GUESS(low); unidentified fields.
// Adapted bodies: LowerBound from unmapped/support/FreeFunction_e761c0.cpp.
#pragma once

#include <cstdint>
#include <cstddef>

struct HighlightRun
{
    static constexpr std::size_t kNoPosition = ~std::size_t(0);

    HighlightRun();
    explicit HighlightRun(const HighlightRun* source);

    std::size_t StartPos;                   // 00
    std::size_t Length;                     // 08
    std::size_t unk10;                      // 10
    std::size_t AdjStartPos;                // 18
    std::size_t GlyphNum;                   // 20
    std::uint32_t Id;                       // 28
    std::uint32_t unk2C;                    // 2C
    std::uint32_t unk30;                    // 30
    std::uint32_t unk34;                    // 34
    std::uint8_t unk38;                     // 38
};

struct HighlightRuns
{
    void Resize(std::size_t size);  // callee at 0xe77ac0

    // Find the first possible matching ID using the sign of the wrapping difference.
    std::size_t LowerBound(std::uint32_t id) const
    {
        std::intptr_t first = 0;
        auto count = static_cast<std::intptr_t>(Size);
        while (count > 0) {
            const auto half = count >> 1;
            const auto middle = first + half;
            if (static_cast<int>(Data[middle].Id - id) < 0) {
                first = middle + 1;
                count -= half + 1;
            } else {
                count = half;
            }
        }
        return static_cast<std::size_t>(first);
    }

    HighlightRun* Data;  // 00
    std::size_t Size;    // 08
    std::size_t unk10;   // 10
};

class Highlighter
{
public:
    bool Remove(std::uint32_t id);
    HighlightRun Find(std::uint32_t id) const;

    HighlightRuns runs;        // 00
    std::uint8_t unk18[0x18];  // 18
    bool Valid;                // 30
    bool HasUnderline;         // 31
};
