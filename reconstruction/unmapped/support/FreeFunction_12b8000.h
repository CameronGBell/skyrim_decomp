// Source exposure: mixed (the pinned image listing; community headers, PDB names and sibling references through bscore/BSStringT_10d710.h, bscore/BSTArray_ce0a20.h and bscore/MemoryManager.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: OwnedString_12b8000::Set follows BSStringT::Set in bscore/BSStringT_10d710.h (MIT).
// Function12b8000, OwnedString_12b8000, Owner_12b8000: GUESS(low)
// ClampLength10d710, AllocateBlock10d710, FreeBlock10d710: from bscore/BSStringT_10d710.h, labelled there
// BSTArray, BSTArrayHeapAllocator: from bscore/BSTArray_ce0a20.h, labelled there
// MemoryManager, g_memoryManager, g_memoryManagerState: from bscore/MemoryManager.h, labelled there
#pragma once

#include "../../bscore/BSStringT_10d710.h"
#include "../../bscore/BSTArray_ce0a20.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

struct OwnedString_12b8000
{
    void Init()
    {
        data00 = nullptr;
        size08 = 0u;
        capacity0A = 0u;
    }

    explicit OwnedString_12b8000(const char* a_text)
    {
        Init();
        Set(a_text, 0u);
    }

    OwnedString_12b8000(const OwnedString_12b8000& a_other)
    {
        Init();
        Set(a_other.CStr(), 0u);
    }

    ~OwnedString_12b8000()
    {
        if (data00) {
            FreeBlock10d710(data00);
        }
    }

    const char* CStr() const
    {
        // literal: OBSERVED; empty string
        return data00 ? data00 : "";
    }

    int Compare(const char* a_rhs) const
    {
        const char* const lhs = CStr();
        if (a_rhs) {
            return _stricmp(lhs, a_rhs);
        }
        return data00 != nullptr ? 1 : 0;
    }

    bool operator==(const OwnedString_12b8000& a_rhs) const
    {
        return Compare(a_rhs.CStr()) == 0;
    }

    bool Set(const char* a_text, std::uint32_t a_maxLength)
    {
        const std::uint32_t length = a_text ? static_cast<std::uint32_t>(std::strlen(a_text)) : 0u;
        const std::uint32_t limit = a_maxLength ? a_maxLength : length;
        std::uint32_t       size = limit + 1u;
        char* const         old = data00;
        if (size > capacity0A) {
            AllocateBlock10d710(data00, capacity0A, size);
            const std::uint32_t room = capacity0A;
            size = room < size ? room : size;
        }
        const std::uint32_t count = size <= length ? size - 1u : length;
        if (data00) {
            if (a_text) {
                if (capacity0A >= 1u) {
                    if (data00 > a_text && data00 <= a_text + count) {
                        memmove_s(data00, capacity0A, a_text, count);
                    } else if (data00 != a_text) {
                        memcpy_s(data00, capacity0A, a_text, count);
                    }
                    data00[count] = 0;
                    size08 = ClampLength10d710(count);
                } else {
                    size08 = 0u;
                }
            } else if (size) {
                data00[0] = 0;
                size08 = 0u;
            } else {
                data00 = nullptr;
                size08 = 0u;
                capacity0A = 0u;
            }
            if (old != data00 && old) {
                FreeBlock10d710(old);
            }
        }
        return count != 0u;
    }

    char*         data00;      // 00
    std::uint16_t size08;      // 08
    std::uint16_t capacity0A;  // 0A
    std::uint32_t unk0C;       // 0C
};
static_assert(sizeof(OwnedString_12b8000) == 0x10, "OwnedString_12b8000 size");

struct Owner_12b8000
{
    std::uint8_t                                         unk00[0x30];  // 00
    BSTArray<OwnedString_12b8000, BSTArrayHeapAllocator> strings30;    // 30
};
static_assert(offsetof(Owner_12b8000, strings30) == 0x30, "Owner_12b8000::strings30 offset");

std::uint32_t Function12b8000(Owner_12b8000* a_owner, const char* a_text);  // compared: 0x12b8000
