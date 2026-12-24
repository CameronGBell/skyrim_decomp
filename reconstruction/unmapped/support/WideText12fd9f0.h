// Source exposure: mixed (declarations of the included merged headers; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// WideText12fd9f0, AssignMultibyte, Append_12fb060, Text_12ff970, NarrowText12fd9f0, HeapBlock_126e430: GUESS(low) STANDIN; the original owners are unknown
// ConvertToWide, ReserveWide_12dbe30, g_textFormat_1ad2778: GUESS(low)
#pragma once

#include <cstddef>
#include <cstring>

#include "../buffers/CheckedCopy12ffbe0.h"
#include "../wrappers/NullCheckedLogForwarders.h"
#include "FreeFunction_128eb40.h"
#include "FreeFunction_14261c0.h"

// The format of a logged text.
extern const char    g_textFormat_1ad2778[];

// Converts multibyte text to wide text. Without a destination it only counts; -1 means failure.
// The merged declaration of the converter takes both texts as untyped, writable memory.
inline std::size_t ConvertToWide(wchar_t* a_destination, std::size_t a_capacity, const char* a_source, std::size_t a_count)
{
    return Function128eb40(a_destination, a_capacity, const_cast<char*>(a_source), a_count);
}

// Makes the heap block hold at least a_capacity wide characters.
void ReserveWide_12dbe30(void* a_heap, std::size_t a_capacity, void* a_owner);

// A heap block of characters. The merged Obj126e430.h has this class with a separate destructor function;
// here the destructor must be an inline one, because the texts below destroy their block in place.
class HeapBlock_126e430
{
public:
    HeapBlock_126e430() : begin(nullptr), capacityEnd(nullptr) {}
    ~HeapBlock_126e430()
    {
        if (begin) {
            Release(begin);
        }
    }

    static void Release(void* a_memory)
    {
        if (gGlobalAllocFn && gGlobalFreeFn) {
            gGlobalFreeFn(a_memory);
        }
    }

    std::size_t Capacity() const { return capacityEnd - begin; }

    char* begin;        // 00
    char* end;          // 08
    char* capacityEnd;  // 10
};

// Narrow text with room for 127 characters in place; longer text moves to the heap block.
class NarrowText12fd9f0
{
public:
    static constexpr std::size_t kInlineCapacity = 0x7f;

    NarrowText12fd9f0(const char* a_text, std::size_t a_count)
    {
        Clear();
        Append_12fb060(a_text, a_count);
    }

    void Clear()
    {
        length = 0;
        inlineText[0] = 0;
        heap.end = heap.begin;
    }

    // Appends a_count characters. Separate function at its own address.
    void Append_12fb060(const char* a_text, std::size_t a_count);

    // The current text, as a separate function at its own address and as the inline form.
    const char* Text_12ff970() const;
    const char* Data() const
    {
        const std::size_t used = heap.Capacity();
        return used > 0 ? heap.begin : inlineText;
    }

    HeapBlock_126e430 heap;                             // 00
    std::size_t       length;                           // 18
    char              inlineText[kInlineCapacity + 1];  // 20
};
static_assert(offsetof(NarrowText12fd9f0, length) == 0x18, "NarrowText12fd9f0::length");
static_assert(offsetof(NarrowText12fd9f0, inlineText) == 0x20, "NarrowText12fd9f0::inlineText");
static_assert(sizeof(NarrowText12fd9f0) == 0xa0, "NarrowText12fd9f0 size");

// Wide text with room for 127 characters in place; longer text moves to a heap block.
class WideText12fd9f0
{
public:
    static constexpr std::size_t kInlineCapacity = 0x7f;

    void AssignMultibyte(const char* a_text, std::size_t a_count);  // compared: 0x12fd9f0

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
            CheckedCopy12ffbe0::Copy(heapBegin, HeapCapacity() * sizeof(wchar_t), inlineText, oldSize);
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
static_assert(offsetof(WideText12fd9f0, heapCapacityEnd) == 0x10, "WideText12fd9f0::heapCapacityEnd");
static_assert(offsetof(WideText12fd9f0, length) == 0x18, "WideText12fd9f0::length");
static_assert(offsetof(WideText12fd9f0, inlineText) == 0x20, "WideText12fd9f0::inlineText");
