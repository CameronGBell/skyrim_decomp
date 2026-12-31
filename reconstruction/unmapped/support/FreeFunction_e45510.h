// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functione45510, Paragraph_e45510, ParagraphArray_e45510, StyledDoc_e45510, ApplyParagraphFormat_e45450: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Paragraph_e45510
{
    std::uint16_t* text;          // 0x00
    std::size_t    length;        // 0x08
    std::uint8_t   unk10[0x28];   // 0x10
    std::size_t    startIndex;    // 0x38

    const std::uint16_t* CharPtr(std::size_t a_index) const
    {
        return (text != nullptr && a_index < length) ? &text[a_index] : nullptr;
    }

    std::size_t TextLength() const
    {
        std::size_t len = length;
        if (len != 0) {
            if (*CharPtr(len - 1) == 0) {
                --len;
            }
        }
        return len;
    }
};
static_assert(offsetof(Paragraph_e45510, length) == 0x08, "Paragraph_e45510::length offset");
static_assert(offsetof(Paragraph_e45510, startIndex) == 0x38, "Paragraph_e45510::startIndex offset");

struct ParagraphArray_e45510
{
    Paragraph_e45510** data;  // 0x00
    std::size_t        size;  // 0x08
};
static_assert(offsetof(ParagraphArray_e45510, size) == 0x08, "ParagraphArray_e45510::size offset");

struct StyledDoc_e45510
{
    std::uint8_t          unk00[0x10];  // 0x00
    void*                 allocator;    // 0x10
    ParagraphArray_e45510 paragraphs;   // 0x18
};
static_assert(offsetof(StyledDoc_e45510, allocator) == 0x10, "StyledDoc_e45510::allocator offset");
static_assert(offsetof(StyledDoc_e45510, paragraphs) == 0x18, "StyledDoc_e45510::paragraphs offset");

extern void ApplyParagraphFormat_e45450(Paragraph_e45510* a_para, void* a_allocator, const void* a_format);  // 0xe45450

void Functione45510(StyledDoc_e45510* a_self, const void* a_format, std::size_t a_startPos, std::size_t a_endPos);  // compared: 0xe45510
