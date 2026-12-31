// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function12ed0d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <string>

struct NameEntry_12ed0d0
{
    const char*   text00;  // 00
    std::uint64_t unk08;   // 08
    std::int32_t  val10;   // 10
    std::uint32_t unk14;   // 14
};
static_assert(offsetof(NameEntry_12ed0d0, val10) == 0x10, "NameEntry_12ed0d0::val10");
static_assert(sizeof(NameEntry_12ed0d0) == 0x18, "NameEntry_12ed0d0 size");

struct JsonValue_12ed0d0
{
    std::uint64_t payload00;   // 00
    std::uint32_t type08;      // 08
    void*         comments10;  // 10
    std::size_t   start18;     // 18
    std::size_t   limit20;     // 20

    JsonValue_12ed0d0(const JsonValue_12ed0d0& a_other);  // target: 0xa7bad0
    ~JsonValue_12ed0d0();                                 // target: 0xa7cbd0

    const JsonValue_12ed0d0& operator[](const char* a_key) const;  // target: 0xa7dbb0
    bool                     IsNull() const;                       // target: 0xa876a0
    bool                     IsString() const;                     // target: 0xa87720
    std::string              AsString() const;                     // target: 0xa80c60
};
static_assert(offsetof(JsonValue_12ed0d0, type08) == 0x08, "JsonValue_12ed0d0::type08");
static_assert(offsetof(JsonValue_12ed0d0, comments10) == 0x10, "JsonValue_12ed0d0::comments10");
static_assert(offsetof(JsonValue_12ed0d0, start18) == 0x18, "JsonValue_12ed0d0::start18");
static_assert(offsetof(JsonValue_12ed0d0, limit20) == 0x20, "JsonValue_12ed0d0::limit20");
static_assert(sizeof(JsonValue_12ed0d0) == 0x28, "JsonValue_12ed0d0 size");

constexpr int kNameTableCount_12ed0d0 = 19;

extern const char*       g_selectedName_12ed0d0;                        // target: 0x20779f0
extern NameEntry_12ed0d0 g_nameTable_12ed0d0[kNameTableCount_12ed0d0];  // target: 0x33563a0

inline const char* SelectName_12ed0d0()
{
    const char* const name = g_selectedName_12ed0d0;
    for (std::int32_t index = 0; index < kNameTableCount_12ed0d0; ++index) {
        const NameEntry_12ed0d0* const entry = &g_nameTable_12ed0d0[index];
        // literal: OBSERVED; empty string
        const char* const text = entry->text00 ? entry->text00 : "";
        if (_stricmp(name, text) == 0) {
            // literal: OBSERVED; empty string
            return g_nameTable_12ed0d0[index].text00 ? g_nameTable_12ed0d0[index].text00 : "";
        }
    }
    // literal: OBSERVED; empty string
    return g_nameTable_12ed0d0[0].text00 ? g_nameTable_12ed0d0[0].text00 : "";
}

bool Function12ed0d0(const JsonValue_12ed0d0* a_json, std::string* a_out);  // compared: 0x12ed0d0
