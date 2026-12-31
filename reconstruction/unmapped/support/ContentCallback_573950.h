// Source exposure: mixed (the pinned image listing and community declarations, CrashLogger, sibling and symbol names through included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Assign, Release and the destructor follow merged bscore/BSStringT_10d710.h and bscore/BSString_9a840.h (MIT), c_str follows unmapped/support/BSUserContent.h (MIT), and Append and its helpers follow unmapped/support/Owner1497e0_1497e0.h and .cpp (CC0-1.0).
// GetLength, a_first, a_second, Min1497e0, a_string, end, apString, aiMaxLen, limit, size, room, count, old: GUESS(low); helper names from the merged string units.
// data, length, capacity: GUESS(low) STANDIN; local names for the string fields
// c_str: GUESS(low) STANDIN; follows BSStringT_5f8e60 in BSUserContent.h, which cites CharmedBaryon/CommonLibSSE-NG@b93280e (MIT)
// ContentCallback_573950, Update, ResultText_573950, Refresh_573950, ResultName, FilterResult, IsHandled, FinishUpdate, refresh, suffix, resetMethod, textMethod, emptyText, Assign, Append, Release, menu, message, pending, code, detail, text, argument, unk08, unk80: GUESS(low) STANDIN; inferred from the calls and member accesses
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include "bscore/BSStringT_10d710.h"
#include "FreeFunction_10c1d0.h"
#include "FreeFunction_10c240.h"
#include "skyrim/interface/GFxValue_5736c0.h"

extern const char emptyText[];

struct ResultText_573950
{
    explicit ResultText_573950(const char* text) : data(nullptr), length(0), capacity(0) { Assign(text, 0); }
    ~ResultText_573950()
    {
        if (data) {
            Release(data);
            data = nullptr;
        }
    }

    ResultText_573950& operator=(const char* text)
    {
        Assign(text, 0);
        return *this;
    }

    const char* c_str() const { return data ? data : emptyText; }

    // noexcept: the target has a terminate state covering the deallocation.
    static void Release(char* text) noexcept { MemoryManager::Instance().Deallocate(text, false); }

    std::uint32_t GetLength() const
    {
        return length == 0xFFFF ? static_cast<std::uint32_t>(std::strlen(data)) : length;
    }

    bool Assign(const char*, std::uint32_t);  // callee at 0x10d710
    ResultText_573950& Append(const char*);       // callee at 0x1497e0

    char* data;
    std::uint16_t length;
    std::uint16_t capacity;
};

// Copies a text into the string's own block, which is replaced when it is too small. A null text is treated as an empty one.
// aiMaxLen limits the number of characters when it is not zero. The noted size of a block is at most 0xFFFF, and a longer text is cut to fit.
// Returns whether count, the number of characters to copy, is not zero.
// BUG: original does not handle a failed allocation: the old block is not given back, and count wraps around, so that the result is true.
// BUG: original does not handle an aiMaxLen of 0xFFFFFFFF: size wraps around to zero, and count to 0xFFFFFFFF.
inline bool ResultText_573950::Assign(const char* apString, unsigned int aiMaxLen)
{
    const unsigned int length = apString ? static_cast<unsigned int>(strlen(apString)) : 0;
    const unsigned int limit = aiMaxLen ? aiMaxLen : length;
    unsigned int size = limit + 1;
    char* const old = data;
    if (size > capacity) {
        AllocateBlock10d710(data, capacity, size);
        const unsigned int room = capacity;
        size = room < size ? room : size;
    }
    const unsigned int count = size <= length ? size - 1 : length;
    if (data) {
        if (apString) {
            if (capacity >= 1) {  // false when the noted size is zero, although there is a block
                // memmove_s is used only when the text starts before the block and the copied part ends at the block's start or later.
                // BUG: original; a text that starts inside the block can overlap the copy too, and goes to memcpy_s.
                if (data > apString && data <= apString + count) {
                    memmove_s(data, capacity, apString, count);
                } else if (data != apString) {
                    memcpy_s(data, capacity, apString, count);
                }
                data[count] = 0;
                this->length = ClampLength10d710(count);
            } else {
                this->length = 0;
            }
        } else if (size) {  // zero only when aiMaxLen is 0xFFFFFFFF and the sum above wrapped around
            data[0] = 0;
            this->length = 0;
        } else {
            data = nullptr;
            this->length = 0;
            capacity = 0;
        }
        if (old != data && old) {
            FreeBlock10d710(old);
        }
    }
    return count != 0;
}

// Gives the smaller of two values.
static inline const std::uint32_t& Min1497e0(const std::uint32_t& a_first, const std::uint32_t& a_second)
{
    if (a_first >= a_second) {
        return a_second;
    }
    return a_first;
}

// Appends a text, first growing the buffer when the result does not fit in it.
inline ResultText_573950& ResultText_573950::Append(const char* a_string)
{
    if (a_string) {
        std::uint32_t count = static_cast<std::uint32_t>(std::strlen(a_string));
        std::uint32_t length = GetLength() + count;
        if (length >= capacity) {
            Assign(data, length);
            length = Min1497e0(length, capacity - 1);
            count = length - GetLength();
        }
        if (data) {
            if (data + GetLength() > a_string && data + GetLength() <= a_string + count) {
                Function10c1d0(data + GetLength(), capacity - GetLength(), a_string, count);
            } else if (data != a_string) {
                Function10c240(data + GetLength(), capacity - GetLength(), a_string, count);
            }
            const std::uint32_t end = length;
            data[end] = 0;
            this->length = static_cast<std::uint16_t>(Min1497e0(0xFFFF, end));
        } else {
            Assign(a_string, 0);
        }
    }
    return *this;
}

struct Refresh_573950
{
    void Refresh();  // callee at 0x5f3ce0
};

extern Refresh_573950* refresh;
extern const char suffix[], resetMethod[], textMethod[];
const char* ResultName(unsigned);  // callee at 0x12580f0
unsigned FilterResult(unsigned);   // callee at 0x992350
bool IsHandled(unsigned);          // callee at 0x992430
void FinishUpdate();               // callee at 0x60f790

// The callback view starts at the object passed to the first slot.
struct ContentCallback_573950
{
    virtual void Update(unsigned code, unsigned detail);  // 00

    std::uint8_t unk08[0x48];
    GFxValue menu;
    GFxValue message;
    std::uint8_t unk80[0x7D];
    bool pending;
};
static_assert(offsetof(ContentCallback_573950, pending) == 0xFD, "Pending flag offset");
