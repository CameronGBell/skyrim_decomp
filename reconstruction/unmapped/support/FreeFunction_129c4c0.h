// Source exposure: mixed (the pinned image listing; through included header: community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function129c4c0, JsonValue_129c4c0, JsonReader_129c4c0, Metadata_129c4c0, Function12ed0d0, g_displayOrderKey_129c4c0, g_labelKey_129c4c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>

#include "../../bscore/BSFixedString.h"

struct JsonValue_129c4c0
{
    std::uint64_t payload;   // 00
    std::uint32_t type;      // 08
    void*         comments;  // 10
    std::size_t   start;     // 18
    std::size_t   limit;     // 20

    explicit JsonValue_129c4c0(std::int32_t a_type);              // external callee: 0xa7be50
    JsonValue_129c4c0(const JsonValue_129c4c0& a_other);          // external callee: 0xa7bad0
    ~JsonValue_129c4c0();                                         // external callee: 0xa7cbd0

    JsonValue_129c4c0& operator[](const char* a_key);             // external callee: 0xa7d8b0
    bool               IsNull() const;                            // external callee: 0xa876a0
    bool               IsInt() const;                             // external callee: 0xa870d0
    std::int32_t       AsInt() const;                             // external callee: 0xa808b0
    bool               IsString() const;                          // external callee: 0xa87700
};
static_assert(sizeof(JsonValue_129c4c0) == 0x28, "JsonValue_129c4c0 size");

struct JsonReader_129c4c0
{
    std::uint8_t unk00[0x50];  // 00
    std::string  document;     // 50
    std::uint8_t unk70[0x50];  // 70

    JsonReader_129c4c0();   // external callee: 0xa7b6b0
    ~JsonReader_129c4c0();  // external callee: 0x12821a0

    bool Parse(const std::string& a_document, JsonValue_129c4c0& a_root, bool a_collectComments);  // external callee: 0xa88c20
};
static_assert(sizeof(JsonReader_129c4c0) == 0xC0, "JsonReader_129c4c0 size");

struct Metadata_129c4c0
{
    std::uint8_t  unk00[0x10];   // 00
    BSFixedString label;         // 10
    std::int32_t  displayOrder;  // 18
};
static_assert(offsetof(Metadata_129c4c0, label) == 0x10, "Metadata_129c4c0::label offset");
static_assert(offsetof(Metadata_129c4c0, displayOrder) == 0x18, "Metadata_129c4c0::displayOrder offset");

extern const char g_displayOrderKey_129c4c0[];
extern const char g_labelKey_129c4c0[];

bool Function12ed0d0(const JsonValue_129c4c0* a_json, std::string* a_out);  // external callee: 0x12ed0d0

// Parses a JSON string and populates displayOrder and label fields when present.
void Function129c4c0(Metadata_129c4c0* a_self, const char* a_jsonText);  // compared: 0x129c4c0
