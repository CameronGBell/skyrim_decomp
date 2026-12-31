// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; includes bscore/BSScrapArray.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function127d090, JsonValue_127d090, JsonReader_127d090, String_127d090, Manager_127d090, AppendString_127d090: GUESS(low) STANDIN
// g_key_127d090, a_self, a_error, a_json, a_other, a_key, a_index, a_doc, a_root, a_collectComments, a_text, a_len, a_array, IsNull, Size, AsCString, Parse, Init, Set, value00, type08, unk0C, unk00, unk08, data00, size08, capacity0A, unk0C_pad, items88: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>

#include "bscore/BSScrapArray.h"

extern const char g_key_127d090[];  // external: 0x1ad17c8

struct JsonValue_127d090
{
    JsonValue_127d090();                                  // external: 0xa7be50
    JsonValue_127d090(const JsonValue_127d090& a_other);  // external: 0xa7bad0
    ~JsonValue_127d090();                                 // external: 0xa7cbd0

    JsonValue_127d090& operator[](const char* a_key);      // external: 0xa7d8b0
    JsonValue_127d090& operator[](std::uint32_t a_index);  // external: 0xa7da10
    bool               IsNull() const;                     // external: 0xa876a0
    std::uint32_t      Size() const;                       // external: 0xa8ef90
    const char*        AsCString() const;                  // external: 0xa801c0

    std::uint64_t value00;      // 00
    std::uint32_t type08;       // 08
    std::uint8_t  unk0C[0x1C];  // 0C
};
static_assert(sizeof(JsonValue_127d090) == 0x28, "JsonValue_127d090 size");

struct JsonReader_127d090
{
    JsonReader_127d090();   // external: 0xa7b6b0
    ~JsonReader_127d090();  // external: 0x12821a0

    bool Parse(const std::string& a_doc, JsonValue_127d090& a_root, bool a_collectComments = true);  // external: 0xa88c20

    std::uint64_t unk00;        // 00
    std::uint8_t  unk08[0xB8];  // 08
};
static_assert(sizeof(JsonReader_127d090) == 0xC0, "JsonReader_127d090 size");

struct String_127d090
{
    void Init(const char* a_text)
    {
        data00 = nullptr;
        size08 = 0;
        capacity0A = 0;
        Set(a_text, 0);
    }

    bool Set(const char* a_text, std::uint32_t a_len);  // external: 0x10d710

    char*         data00;      // 00
    std::uint16_t size08;      // 08
    std::uint16_t capacity0A;  // 0A
    std::uint32_t unk0C_pad;   // 0C
};
static_assert(sizeof(String_127d090) == 0x10, "String_127d090 size");

inline void AppendString_127d090(BSTArray<String_127d090>& a_array, const char* a_text)
{
    const std::uint32_t index = a_array.AddUninitialized(
        BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(&a_array),
        a_array.capacity(),
        sizeof(String_127d090));
    if (index != BSTArray<String_127d090>::kNoRoom) {
        a_array[index].Init(a_text);
    }
}

struct Manager_127d090
{
    std::uint8_t             unk00[0x88];  // 00
    BSTArray<String_127d090> items88;      // 88
};
static_assert(offsetof(Manager_127d090, items88) == 0x88, "Manager_127d090::items88 offset");

void Function127d090(Manager_127d090* a_self, std::uint32_t a_error, const char* a_json);  // compared: 0x127d090
