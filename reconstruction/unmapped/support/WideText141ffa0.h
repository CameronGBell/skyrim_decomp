// Source exposure: mixed (declarations of unmapped/support/WideText12fd9f0.h and unmapped/buffers/CheckedCopy1421070.h, labelled there; the pinned image listing).
// Code origin: adapted from unmapped/support/WideText141fc80.h of this project (CC0-1.0), which has the same text with another length.
// SPDX-License-Identifier: CC0-1.0
// WideText141ffa0, NarrowText141ffa0, AssignMultibyte, Text_1420bd0: GUESS(low) STANDIN; the original owners are unknown; the accepted Obj1420bd0 of Text_1420bd0 is a view of the same narrow text
// Clear, Data, HeapCapacity, Resize, kInlineCapacity, heap, heapBegin, heapEnd, heapCapacityEnd, length, inlineText: GUESS(low); as in WideText141fc80.h
// a_text, a_count, a_length, capacity, oldSize, oldLength, addedSize, wideLength, source, kError: GUESS(low)
// HeapBlock_126e430, Capacity, begin, ConvertToWide, ReserveWide_12dbe30, g_textFormat_1ad2778: from WideText12fd9f0.h, labelled there
// CheckedCopy1421070, Copy: from CheckedCopy1421070.h, labelled there
// LogFilter_128c360, LogConsoleEn_128c380, LogVerbosity_128c340, LogConsole_12586a0, LogSinkEn_128c1a0, LogSink_12586e0, gLogChannel_20d5024: from unmapped/wrappers/NullCheckedLogForwarders.h, labelled there, included through WideText12fd9f0.h
// Adapted bodies: Data, Clear, HeapCapacity and Resize, from the classes of unmapped/support/WideText141fc80.h.
#pragma once

#include <cstddef>
#include <cstring>

#include "../buffers/CheckedCopy1421070.h"
#include "WideText12fd9f0.h"

// Narrow text with room for 149 characters in place; longer text moves to the heap block.
class NarrowText141ffa0
{
public:
    static constexpr std::size_t kInlineCapacity = 0x95;

    // Starts with a_count characters of a_text.
    NarrowText141ffa0(const char* a_text, std::size_t a_count);  // callee at 0x141cf80

    // The current text. This one is a function of its own.
    const char* Text_1420bd0() const;  // callee at 0x1420bd0

    // The current text: from the heap block when there is one, from inside the object otherwise.
    const char* Data() const
    {
        const std::size_t capacity = heap.Capacity();
        return capacity > 0 ? heap.begin : inlineText;
    }

    HeapBlock_126e430 heap;                             // 00
    std::size_t       length;                           // 18
    char              inlineText[kInlineCapacity + 1];  // 20
};
static_assert(offsetof(NarrowText141ffa0, length) == 0x18, "NarrowText141ffa0::length");
static_assert(offsetof(NarrowText141ffa0, inlineText) == 0x20, "NarrowText141ffa0::inlineText");
static_assert(sizeof(NarrowText141ffa0) == 0xb8, "NarrowText141ffa0 size");

// Wide text with room for 149 characters in place; longer text moves to a heap block.
class WideText141ffa0
{
public:
    static constexpr std::size_t kInlineCapacity = 0x95;

    // Replaces the text with a_count bytes of multibyte text. Text that does not convert is logged.
    void AssignMultibyte(const char* a_text, std::size_t a_count);  // compared: 0x141ffa0

    // Makes the text empty; the heap block stays.
    void Clear()
    {
        length = 0;
        inlineText[0] = 0;
        heapEnd = heapBegin;
    }

    // The size of the heap block in characters; zero while the text is in place.
    std::size_t HeapCapacity() const { return heapCapacityEnd - heapBegin; }

    // The characters, wherever they are now.
    wchar_t* Data() { return HeapCapacity() > 0 ? heapBegin : inlineText; }

    // Sets the length and moves the text to the heap block when it no longer fits in place.
    void Resize(std::size_t a_length)
    {
        if (HeapCapacity() > 0) {
            ReserveWide_12dbe30(this, a_length + 1, this);
        } else if (a_length > kInlineCapacity) {
            ReserveWide_12dbe30(this, a_length + 1, this);
            const std::size_t oldSize = (length + 1) * sizeof(wchar_t);
            CheckedCopy1421070::Copy(heapBegin, HeapCapacity() * sizeof(wchar_t), inlineText, oldSize);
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
static_assert(offsetof(WideText141ffa0, heapCapacityEnd) == 0x10, "WideText141ffa0::heapCapacityEnd");
static_assert(offsetof(WideText141ffa0, length) == 0x18, "WideText141ffa0::length");
static_assert(offsetof(WideText141ffa0, inlineText) == 0x20, "WideText141ffa0::inlineText");
