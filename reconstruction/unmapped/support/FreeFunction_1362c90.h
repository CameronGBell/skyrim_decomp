// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; HookedText comes from buffers/HookedText_1268750.h.
// SPDX-License-Identifier: CC0-1.0
// g_key1_1af6eb8, g_key2_1af6ec0, g_key3_1af6ed0, EscapeString_1300150, FormatUInt64_13003d0, Item_1362c90, ItemList_1362c90, JsonWriter_1362c90, Context_1362c90, Function1362c90: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../buffers/HookedText_1268750.h"

extern const char g_key1_1af6eb8[];
extern const char g_key2_1af6ec0[];
extern const char g_key3_1af6ed0[];

HookedText<0x710> EscapeString_1300150(const char* text);
HookedText<0x710> FormatUInt64_13003d0(std::uint64_t value);

struct Item_1362c90 {
    HookedText<0x28> name00;
    std::uint64_t value48;
};
static_assert(sizeof(Item_1362c90) == 0x50, "Item_1362c90 size");
static_assert(offsetof(Item_1362c90, value48) == 0x48, "value48 offset");

struct ItemList_1362c90 {
    const Item_1362c90* data00;
    std::size_t count08;
};
static_assert(offsetof(ItemList_1362c90, count08) == 0x08, "count08 offset");

struct JsonWriter_1362c90 {
    void BeginObject_1301070();
    void BeginArray_1300c80(const char* key);
    void BeginElement_1301190();
    void WriteSeparator_13006c0();
    void WriteKey_13005b0(const char* key);
    void WriteRaw_128b8d0(const char* text);
    void EndObject_13010b0();
    void EndArray_1300d40();

    void WriteStringField(const char* key, const char* value)
    {
        WriteSeparator_13006c0();
        WriteKey_13005b0(key);
        WriteRaw_128b8d0(EscapeString_1300150(value).Get());
    }

    void WriteUInt64Field(const char* key, std::uint64_t value)
    {
        WriteSeparator_13006c0();
        WriteKey_13005b0(key);
        WriteRaw_128b8d0(FormatUInt64_13003d0(value).Get());
    }

    void* state00;
};

struct Context_1362c90 {
    std::uint8_t unk00[0x21FB8];
    JsonWriter_1362c90 writer21FB8;
};
static_assert(offsetof(Context_1362c90, writer21FB8) == 0x21FB8, "writer21FB8 offset");

void Function1362c90(Context_1362c90* self, const ItemList_1362c90* list);  // compared: 0x1362c90
