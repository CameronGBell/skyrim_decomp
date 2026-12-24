// Source exposure: mixed (declarations of the included merged headers; the pinned image listing).
// Code origin: adapted from unmapped/support/WideText12fd9f0.h, which has the same text with another length.
// SPDX-License-Identifier: CC0-1.0
// WideText13859b0, AssignMultibyte, Append_12ae090, Text_1385d60, NarrowText13859b0: GUESS(low) STANDIN; the original owners are unknown
// HeapBlock_126e430, ConvertToWide, ReserveWide_12dbe30, g_textFormat_1ad2778: declared and labelled in the included WideText12fd9f0.h
#pragma once

#include <cstddef>
#include <cstring>

#include "../buffers/CheckedCopy1385db0.h"
#include "WideText12fd9f0.h"

// Narrow text with room for 31 characters in place; longer text moves to the heap block.
class NarrowText13859b0
{
public:
    static constexpr std::size_t kInlineCapacity = 0x1f;

    NarrowText13859b0(const char* a_text, std::size_t a_count)
    {
        Clear();
        Append_12ae090(a_text, a_count);
    }

    void Clear()
    {
        length = 0;
        inlineText[0] = 0;
        heap.end = heap.begin;
    }

    // Appends a_count characters. Separate function at its own address.
    void Append_12ae090(const char* a_text, std::size_t a_count);

    // The current text, as a separate function at its own address and as the inline form.
    const char* Text_1385d60() const;
    const char* Data() const
    {
        const std::size_t used = heap.Capacity();
        return used > 0 ? heap.begin : inlineText;
    }

    HeapBlock_126e430 heap;                             // 00
    std::size_t       length;                           // 18
    char              inlineText[kInlineCapacity + 1];  // 20
};
static_assert(offsetof(NarrowText13859b0, length) == 0x18, "NarrowText13859b0::length");
static_assert(offsetof(NarrowText13859b0, inlineText) == 0x20, "NarrowText13859b0::inlineText");
static_assert(sizeof(NarrowText13859b0) == 0x40, "NarrowText13859b0 size");

// Wide text with room for 31 characters in place; longer text moves to a heap block.
class WideText13859b0
{
public:
    static constexpr std::size_t kInlineCapacity = 0x1f;

    void AssignMultibyte(const char* a_text, std::size_t a_count);  // compared: 0x13859b0

    void Clear()
    {
        length = 0;
        inlineText[0] = 0;
        heapEnd = heapBegin;
    }

    std::size_t HeapCapacity() const { return heapCapacityEnd - heapBegin; }
    wchar_t*    Data() { return HeapCapacity() > 0 ? heapBegin : inlineText; }

    // Sets the length and moves the text to the heap block when it no longer fits in place.
    void Resize(std::size_t a_length)
    {
        if (HeapCapacity() > 0) {
            ReserveWide_12dbe30(this, a_length + 1, this);
        } else if (a_length > kInlineCapacity) {
            ReserveWide_12dbe30(this, a_length + 1, this);
            const std::size_t oldSize = (length + 1) * sizeof(wchar_t);
            CheckedCopy1385db0::Copy(heapBegin, HeapCapacity() * sizeof(wchar_t), inlineText, oldSize);
        } else {
            const std::size_t oldLength = length;
            if (a_length > oldLength) {
                const std::size_t addedSize = (a_length - oldLength + 1) * sizeof(wchar_t);
                std::memset(inlineText + oldLength, 0, addedSize);
            } else {
                inlineText[a_length] = 0;
            }
        }
        length = a_length;
    }

    wchar_t*    heapBegin;                        // 00
    wchar_t*    heapEnd;                          // 08
    wchar_t*    heapCapacityEnd;                  // 10
    std::size_t length;                           // 18
    wchar_t     inlineText[kInlineCapacity + 1];  // 20
};
static_assert(offsetof(WideText13859b0, heapCapacityEnd) == 0x10, "WideText13859b0::heapCapacityEnd");
static_assert(offsetof(WideText13859b0, length) == 0x18, "WideText13859b0::length");
static_assert(offsetof(WideText13859b0, inlineText) == 0x20, "WideText13859b0::inlineText");
