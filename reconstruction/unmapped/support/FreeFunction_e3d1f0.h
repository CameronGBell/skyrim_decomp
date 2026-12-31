// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functione3d1f0, Paragraph_e3d1f0, ParagraphArray_e3d1f0, ParagraphIter_e3d1f0, ParagraphComparator_e3d1f0, StyledText_e3d1f0, LowerBound_e3d1f0, Compare, GetCharPtr, GetLength, HasNewline, Remove_e3d3a0, IsFinished, GetParagraphByIndex, text00, length08, unk10, startIndex38, data00, size08, arr, index, unk00, paragraphs18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Paragraph_e3d1f0
{
    const std::uint16_t* GetCharPtr(std::size_t a_index) const
    {
        if (text00 && a_index < length08) {
            return &text00[a_index];
        }
        return nullptr;
    }

    std::size_t GetLength() const
    {
        std::size_t len = length08;
        if (len != 0u && *GetCharPtr(len - 1u) == 0u) {
            --len;
        }
        return len;
    }

    bool HasNewline() const
    {
        return length08 != 0u && *GetCharPtr(length08 - 1u) == 0u;
    }

    void Remove_e3d3a0(std::size_t a_startPos, std::size_t a_endPos);  // 0xe3d3a0

    std::uint16_t* text00;     // 0x00
    std::size_t length08;      // 0x08
    std::uint8_t unk10[0x28];  // 0x10
    std::size_t startIndex38;  // 0x38
};
static_assert(offsetof(Paragraph_e3d1f0, length08) == 0x08, "Paragraph_e3d1f0::length08 offset");
static_assert(offsetof(Paragraph_e3d1f0, startIndex38) == 0x38, "Paragraph_e3d1f0::startIndex38 offset");

struct ParagraphArray_e3d1f0
{
    Paragraph_e3d1f0** data00;  // 0x00
    std::size_t size08;         // 0x08
};
static_assert(offsetof(ParagraphArray_e3d1f0, size08) == 0x08, "ParagraphArray_e3d1f0::size08 offset");

struct ParagraphIter_e3d1f0
{
    ParagraphIter_e3d1f0() : arr(nullptr), index(-1) {}
    ParagraphIter_e3d1f0(ParagraphArray_e3d1f0* a_arr, std::intptr_t a_index) : arr(a_arr), index(a_index) {}

    bool IsFinished() const
    {
        return !arr || index < 0 || index >= static_cast<std::intptr_t>(static_cast<std::int32_t>(arr->size08));
    }

    Paragraph_e3d1f0* operator*() const { return arr->data00[index]; }

    ParagraphIter_e3d1f0& operator++()
    {
        if (index < static_cast<std::intptr_t>(arr->size08)) {
            ++index;
        }
        return *this;
    }

    ParagraphArray_e3d1f0* arr;  // 0x00
    std::intptr_t index;         // 0x08
};

struct ParagraphComparator_e3d1f0
{
    static std::int32_t Compare(const Paragraph_e3d1f0* a_para, std::size_t a_index)
    {
        const std::size_t start = a_para->startIndex38;
        if (a_index >= start && a_index < start + a_para->length08) {
            return 0;
        }
        return static_cast<std::int32_t>(start) - static_cast<std::int32_t>(a_index);
    }

    bool operator()(const Paragraph_e3d1f0* a_para, std::size_t a_index) const
    {
        return Compare(a_para, a_index) < 0;
    }
};

template <class Less>
inline std::size_t LowerBound_e3d1f0(const ParagraphArray_e3d1f0& a_arr, std::size_t a_index, Less a_less)
{
    std::intptr_t first = 0;
    std::intptr_t len = static_cast<std::intptr_t>(a_arr.size08);
    while (len > 0) {
        const std::intptr_t half = len >> 1;
        std::intptr_t middle = first;
        middle += half;
        if (a_less(a_arr.data00[middle], a_index)) {
            first = middle;
            ++first;
            len = len - half - 1;
        } else {
            len = half;
        }
    }
    return static_cast<std::size_t>(first);
}

struct StyledText_e3d1f0
{
    ParagraphIter_e3d1f0 GetParagraphByIndex(std::size_t a_index, std::size_t* a_indexInPara)
    {
        const std::size_t pos = LowerBound_e3d1f0(paragraphs18, a_index, ParagraphComparator_e3d1f0());
        if (pos < paragraphs18.size08 &&
            ParagraphComparator_e3d1f0::Compare(paragraphs18.data00[pos], a_index) == 0) {
            ParagraphIter_e3d1f0 it(&paragraphs18, static_cast<std::int32_t>(pos));
            *a_indexInPara = a_index - (*it)->startIndex38;
            return it;
        }
        return ParagraphIter_e3d1f0();
    }

    std::uint8_t unk00[0x18];            // 0x00
    ParagraphArray_e3d1f0 paragraphs18;  // 0x18
};
static_assert(offsetof(StyledText_e3d1f0, paragraphs18) == 0x18, "StyledText_e3d1f0::paragraphs18 offset");

// Removes characters in [a_startPos, a_endPos) across paragraphs starting from the paragraph containing a_startPos.
void Functione3d1f0(StyledText_e3d1f0* a_self, std::size_t a_startPos, std::size_t a_endPos);  // compared: 0xe3d1f0
