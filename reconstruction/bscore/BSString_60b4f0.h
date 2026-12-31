// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; through MemoryManager.h, the sources named there; F4 sibling; F3 sibling).
// Code origin: original reconstruction from the pinned image listing; the bodies named under "Adapted bodies" are adapted.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// FreeMemory, g_emptyText1b58020, kBufferSize, Free, VPrint, c_str, ClampLength, data, capacity: GUESS(low); offsets and sizes are from the listing
// BSString::length: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); spelled _size there
// Set: GUESS(low); as the merged headers of the class name them
// Format: GUESS(low)
// Set: the steps are those of BSStringT::Set in bscore/BSStringT_10d710.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140befe80.cpp:263 resembles FreeMemory (found by the origin check after drafting; not opened; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:30144 resembles BSString::BSString (found by the origin check after drafting; not opened; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404e0000_5_o2.cpp:661 resembles BSString::c_str (found by the origin check after drafting; not opened; CC0-1.0)
// Adapted bodies: BSString::Set, ClampLength and FreeMemory from bscore/BSStringT_10d710.h of this project.
#pragma once

#include <cstdarg>
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <string.h>

#include "bscore/MemoryManager.h"

// Gives a block back to the engine's heap.
// noexcept: the target's exception data has a terminate state covering this call
inline void FreeMemory(void* a_memory) noexcept
{
    MemoryManager::Instance().Deallocate(a_memory, false);
}

extern const char g_emptyText1b58020[];  // data at 0x1b58020

// The engine's owning string. guess: Set, VPrint and Format were defined in
// the header of the class, so their bodies are here; the image also has them as functions of their own.
class BSString
{
public:
    static constexpr std::size_t kBufferSize = 0x400;

    BSString() : data(nullptr), length(0), capacity(0) {}
    explicit BSString(const char* a_text) : data(nullptr), length(0), capacity(0) { Set(a_text); }
    ~BSString() { Free(); }
    // Frees the block.
    void Free()
    {
        if (data) {
            FreeMemory(data);
            data = nullptr;
        }
    }
    bool         Set(const char* a_text, std::uint32_t a_maxLength = 0);
    std::int32_t VPrint(const char* a_format, std::va_list a_arguments);  // callee at 0x1271c0
    std::int32_t Format(const char* a_format, ...);                       // callee at 0x127190
    const char*  c_str() const { return data ? data : g_emptyText1b58020; }
    // A length as the string stores it: at most 0xFFFF.
    static std::uint16_t ClampLength(std::uint32_t a_length) { return a_length <= 0xFFFF ? static_cast<std::uint16_t>(a_length) : 0xFFFF; }

    char*         data;      // 00
    std::uint16_t length;    // 08
    std::uint16_t capacity;  // 0A
};

// Copies a text into the string's own block, which is replaced when it is too small; the steps are those of BSStringT_10d710.h.
// BUG: original does not handle a failed allocation: the old block is not given back and count wraps around.
inline bool BSString::Set(const char* a_text, std::uint32_t a_maxLength)
{
    const std::uint32_t textLength = a_text ? static_cast<std::uint32_t>(strlen(a_text)) : 0;
    const std::uint32_t limit = a_maxLength ? a_maxLength : textLength;
    std::uint32_t       size = limit + 1;
    char* const         old = data;
    if (size > capacity) {
        data = static_cast<char*>(MemoryManager::Instance().Allocate(size, 0, false));
        capacity = ClampLength(data ? size : 0);
        const std::uint32_t room = capacity;
        size = room < size ? room : size;
    }
    const std::uint32_t count = size <= textLength ? size - 1 : textLength;
    if (data) {
        if (a_text) {
            if (capacity >= 1) {
                if (data > a_text && data <= a_text + count) {
                    memmove_s(data, capacity, a_text, count);
                } else if (data != a_text) {
                    memcpy_s(data, capacity, a_text, count);
                }
                data[count] = 0;
                length = ClampLength(count);
            } else {
                length = 0;
            }
        } else if (size) {
            data[0] = 0;
            length = 0;
        } else {
            data = nullptr;
            length = 0;
            capacity = 0;
        }
        if (old != data && old) {
            FreeMemory(old);
        }
    }
    return count != 0;
}

// Prints into the string.
// BUG: original does not check the length; a longer text overruns the buffer.
inline std::int32_t BSString::VPrint(const char* a_format, std::va_list a_arguments)
{
    char               buffer[kBufferSize];
    const std::int32_t result = vsprintf(buffer, a_format, a_arguments);
    Set(buffer);
    return result;
}

// Prints into the string.
inline std::int32_t BSString::Format(const char* a_format, ...)
{
    std::va_list arguments;
    va_start(arguments, a_format);
    const std::int32_t result = VPrint(a_format, arguments);
    va_end(arguments);
    return result;
}
