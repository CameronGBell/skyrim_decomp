// Source exposure: mixed (community and sibling declarations through bscore/BSTArray_ce0a20.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// String_1275f60, Key_1275f60, Entry_1275f60, Manager_1275f60, _stricmp, Function1275f60: GUESS(low) STANDIN
// BSTArray, BSTArrayHeapAllocator: declared and labelled in bscore/BSTArray_ce0a20.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0a20.h"

extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* a_lhs, const char* a_rhs);

struct String_1275f60
{
    char*         data00;
    std::uint16_t size08;
    std::uint16_t capacity0A;
    std::uint32_t unk0C;

    ~String_1275f60();  // external callee: 0x10d6a0

    inline const char* CStr() const
    {
        // literal: OBSERVED; empty string
        return data00 ? data00 : "";
    }
};

struct Key_1275f60
{
    std::uint32_t  id00;
    std::uint32_t  unk04;
    String_1275f60 name08;
    std::uint64_t  unk18;
    std::uint64_t  unk20;
    std::uint64_t  unk28;

    ~Key_1275f60();  // external callee: 0x125ad10

    inline bool operator==(const Key_1275f60& a_rhs) const
    {
        const char* const rhs = a_rhs.name08.CStr();
        const char* const lhs = name08.CStr();
        if (rhs) {
            if (_stricmp(lhs, rhs) != 0) {
                return false;
            }
        } else if (name08.data00 != nullptr) {
            return false;
        }
        return id00 == a_rhs.id00;
    }
};

struct Entry_1275f60
{
    Key_1275f60    key00;
    String_1275f60 tail30;

    inline ~Entry_1275f60() {}
};

struct Manager_1275f60
{
    std::uint64_t                                       unk00[42];
    BSTArray<Entry_1275f60, BSTArrayHeapAllocator>      entries150;
};

void Function1275f60(Manager_1275f60* a_self, Key_1275f60 a_key);  // compared: 0x1275f60

static_assert(sizeof(String_1275f60) == 0x10, "String_1275f60 size");
static_assert(sizeof(Key_1275f60) == 0x30, "Key_1275f60 size");
static_assert(sizeof(Entry_1275f60) == 0x40, "Entry_1275f60 size");
static_assert(offsetof(Entry_1275f60, tail30) == 0x30, "Entry_1275f60::tail30 offset");
static_assert(offsetof(Manager_1275f60, entries150) == 0x150, "Manager_1275f60::entries150 offset");
