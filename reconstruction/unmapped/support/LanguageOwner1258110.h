// Source exposure: mixed (the pinned image listing; community declarations and Fallout 4 PDB names through the included MemoryManager.h).
// Code origin: original reconstruction from the pinned image listing; the text class follows String_610d20 of the merged unmapped/support/FreeFunction_610d20.h; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LanguageOwner1258110, SetLanguage, LanguageText1258110, SetInPlace, Set10d710, AllocateBlock, FreeBuffer1258110, ClampLength1258110, kLanguageCodeLength1258110, unk00, language, data, length, capacity, unk0C: GUESS(low) STANDIN
// GetLanguageNumber128f320, GetLanguageName128f360: GUESS(low); after GetLanguageName of bssystem/WebRequest_1353b50.h
// a_name, a_text, a_maxLen, a_block, a_length, a_size, a_out, count, limit, needed, oldData, oldCap, curData, room, number, name: GUESS(low)
// CheckedCopy125ab80, Function10c1d0, Function12b4450, MemoryManager: from the included headers, labelled there
// Adapted bodies: LanguageText1258110::SetInPlace, AllocateBlock, FreeBuffer1258110 and ClampLength1258110, from String_610d20::Set and its helpers in unmapped/support/FreeFunction_610d20.h (this project), with the other copy function.
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../../bscore/MemoryManager.h"
#include "../buffers/CheckedCopy125ab80.h"
#include "FreeFunction_10c1d0.h"
#include "FreeFunction_12b4450.h"

// The length of a short language name.
constexpr std::uint32_t kLanguageCodeLength1258110 = 2;

std::uint32_t GetLanguageNumber128f320(const char* a_name);   // callee at 0x128f320
const char*   GetLanguageName128f360(std::uint32_t a_number);  // callee at 0x128f360

// noexcept: the target's unwind data places this deallocation in a terminate state
inline void FreeBuffer1258110(void* a_block) noexcept
{
    MemoryManager::Instance().Deallocate(a_block, false);
}

// A length as the text stores it: at most 0xFFFF.
inline std::uint16_t ClampLength1258110(std::uint32_t a_length)
{
    return a_length <= 0xFFFFu ? static_cast<std::uint16_t>(a_length) : 0xFFFFu;
}

// A text that owns its characters.
struct LanguageText1258110
{
    // The same as SetInPlace; a separate function that other texts use as well.
    bool Set10d710(const char* a_text, std::uint32_t a_maxLen = 0u);  // callee at 0x10d710

    // Makes a block and returns its size, or zero when there is no memory.
    static std::uint32_t AllocateBlock(std::uint32_t a_size, char*& a_out)
    {
        a_out = static_cast<char*>(MemoryManager::Instance().Allocate(a_size, 0, false));
        return a_out ? a_size : 0u;
    }

    // Copies a text, or its first a_maxLen characters when that is not zero. The block is replaced when it is too small.
    bool SetInPlace(const char* a_text, std::uint32_t a_maxLen = 0u)
    {
        std::uint32_t       count = a_text ? static_cast<std::uint32_t>(std::strlen(a_text)) : 0u;
        const std::uint32_t limit = a_maxLen ? a_maxLen : count;
        std::uint32_t       needed = limit + 1u;
        char* const         oldData = data;
        const std::uint16_t oldCap = capacity;
        char*               curData = oldData;
        if (needed > oldCap) {
            capacity = ClampLength1258110(AllocateBlock(needed, data));
            const std::uint32_t room = capacity;
            needed = room < needed ? room : needed;
            curData = data;
            if (needed <= count) {
                count = needed - 1u;
            }
        }
        if (curData) {
            if (a_text) {
                if (capacity >= 1u) {
                    if (curData > a_text && curData <= a_text + count) {
                        Function10c1d0(curData, capacity, a_text, count);
                    } else if (curData != a_text) {
                        CheckedCopy125ab80::Copy(curData, capacity, a_text, count);
                    }
                    data[count] = 0;
                    length = ClampLength1258110(count);
                } else {
                    length = 0u;
                }
            } else {
                data[0] = 0;
                length = 0u;
            }
            if (oldData != data && oldData) {
                FreeBuffer1258110(oldData);
            }
        }
        return count != 0u;
    }

    char*         data;      // 00
    std::uint16_t length;    // 08
    std::uint16_t capacity;  // 0A
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(LanguageText1258110) == 0x10, "LanguageText1258110 size");

// An object that notes the language of its user.
class LanguageOwner1258110
{
public:
    void SetLanguage(const char* a_name);  // compared: 0x1258110

    std::uint64_t       unk00[5];  // 00
    LanguageText1258110 language;  // 28
};
static_assert(offsetof(LanguageOwner1258110, language) == 0x28, "language offset");
