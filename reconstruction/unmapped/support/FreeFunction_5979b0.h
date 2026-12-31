// Source exposure: mixed (the pinned image listing; included project header with community declarations).
// Code origin: original reconstruction from the pinned image listing; BSString operator== follows unmapped/support/ContentRecord_a75d30.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: operator== on BSString follows unmapped/support/ContentRecord_a75d30.h (MIT).
// Function5979b0, Message_5979b0, Request_5979b0, Entry_5979b0, EntryArray_5979b0, Format_5979b0, Submit_5979b0, MoveElements_5979b0, g_entries_5979b0, g_current_5979b0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <vector>

#include "bscore/BSString_10d710.h"

inline bool operator==(const BSString& a_string, const char* a_text)
{
    const char* const mine = a_string.c_str();
    if (a_text) {
        if (_stricmp(mine, a_text) != 0) {
            return false;
        }
    } else if (a_string._data) {
        return false;
    }
    return true;
}

inline bool operator==(const BSString& a_left, const BSString& a_right)
{
    return a_left == a_right.c_str();
}

struct Message_5979b0 : BSString
{
    Message_5979b0() { Reset(); }

    void Reset();  // 0x10c3b0
};

struct Request_5979b0
{
    Request_5979b0(const Request_5979b0& a_other);  // 0x584b00
    ~Request_5979b0();                              // 0x125ad10

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    BSString      unk08;  // 08
    BSString      unk18;  // 18
};
static_assert(sizeof(Request_5979b0) == 0x28, "Request_5979b0 size");

struct Entry_5979b0
{
    BSString      name;     // 00
    std::uint64_t unk10;    // 10
    BSString      text18;   // 18
    std::uint32_t value28;  // 28
};
static_assert(offsetof(Entry_5979b0, text18) == 0x18, "Entry_5979b0::text18 offset");
static_assert(offsetof(Entry_5979b0, value28) == 0x28, "Entry_5979b0::value28 offset");
static_assert(sizeof(Entry_5979b0) == 0x30, "Entry_5979b0 size");

void MoveElements_5979b0(
    std::uint32_t* a_sizePtr,
    void*          a_data,
    std::uint32_t  a_dstIndex,
    std::uint32_t  a_srcIndex,
    std::uint32_t  a_count,
    std::uint32_t  a_elemSize);  // 0xce0980

struct EntryArray_5979b0
{
    void ClearNoFree()
    {
        if (data) {
            const std::uint32_t count = size;
            Entry_5979b0*       item = data;
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~Entry_5979b0();
                ++item;
            }
            size = 0;
        }
    }

    void EraseAt(std::uint32_t a_index)
    {
        if (size == 1) {
            ClearNoFree();
        } else {
            data[a_index].~Entry_5979b0();
            MoveElements_5979b0(&size, data, a_index, a_index + 1, size - a_index - 1, sizeof(Entry_5979b0));
            --size;
        }
    }

    Entry_5979b0* data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
};
static_assert(offsetof(EntryArray_5979b0, size) == 0x10, "EntryArray_5979b0::size offset");

extern EntryArray_5979b0 g_entries_5979b0;  // 0x3210ed0
extern Entry_5979b0      g_current_5979b0;  // 0x3210ee8

void Format_5979b0(Request_5979b0 a_request, BSString& a_out);                                       // 0x588950
void Submit_5979b0(std::uint32_t a_kind, std::vector<BSString*>& a_arguments, std::int32_t a_prio);  // 0x15bb460

void Function5979b0(Request_5979b0 a_request);  // compared: 0x5979b0
