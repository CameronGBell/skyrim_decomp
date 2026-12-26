// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function156f760, TextHeader_156f760, RefString_156f760, Free_156f760, CompareNocase_156f760, g_trueToken1836cb8, g_falseToken1836cb0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern const char g_trueToken1836cb8[];   // 0x1836cb8
extern const char g_falseToken1836cb0[];  // 0x1836cb0

void Free_156f760(void* a_memory);                                                              // compared callee: 0xeaca30
int  CompareNocase_156f760(const char* a_lhs, const char* a_rhs, std::size_t a_count);          // compared callee: 0xeacda0

struct TextHeader_156f760
{
    std::uint64_t allocation;  // 00
    long long     references;  // 08
    std::size_t   length;      // 10
};
static_assert(sizeof(TextHeader_156f760) == 0x18, "TextHeader_156f760 size");

struct RefString_156f760
{
    RefString_156f760(const RefString_156f760& a_other);

    TextHeader_156f760* GetHeader() const { return reinterpret_cast<TextHeader_156f760*>(text) - 1; }

    std::size_t GetLength() const
    {
        if (!text) {
            return 0;
        }
        return GetHeader()->length;
    }

    void Deallocate()
    {
        if (text) {
            Free_156f760(GetHeader());
            text = nullptr;
        }
    }

    ~RefString_156f760()
    {
        if (text) {
            TextHeader_156f760* const header = GetHeader();
            // Atomic reference count decrement on string header.
            _InterlockedDecrement64(&header->references);
            if (header->references == 0) {
                Deallocate();
            }
            text = nullptr;
        }
    }

    char* text;  // 00
};
static_assert(sizeof(RefString_156f760) == 0x08, "RefString_156f760 size");

// Parses a ref-counted string after skipping leading spaces and tabs as a boolean token.
bool Function156f760(RefString_156f760 a_str);  // compared: 0x156f760
