// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function58cb80, BSString_58cb80, NameArray_58cb80, ModEntry_58cb80, ContentInfo_58cb80, g_modMap_58cb80, g_emptyString_58cb80: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <map>
#include <string>
#include <vector>

extern const char g_emptyString_58cb80[];

struct BSString_58cb80
{
    char* data;              // 00
    std::uint16_t size;      // 08
    std::uint16_t capacity;  // 0A

    BSString_58cb80()
        : data(nullptr)
        , size(0)
        , capacity(0)
    {
    }

    explicit BSString_58cb80(const char* a_text)
        : BSString_58cb80()
    {
        Set(a_text, 0);
    }

    BSString_58cb80(const BSString_58cb80& a_other);
    ~BSString_58cb80();  // callee at 0x10d6a0

    bool Set(const char* a_text, std::uint32_t a_length = 0);  // callee at 0x10d710

    const char* c_str() const
    {
        return data ? data : g_emptyString_58cb80;
    }
};
static_assert(sizeof(BSString_58cb80) == 0x10, "BSString_58cb80 size");

struct NameArray_58cb80
{
    BSString_58cb80* data;   // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
};

struct ModEntry_58cb80
{
    std::uint8_t unk00[0x20];
    BSString_58cb80 name;  // 20
    std::uint8_t unk30[0x5E];
    bool isActive;  // 8E
};
static_assert(offsetof(ModEntry_58cb80, name) == 0x20, "ModEntry_58cb80::name offset");
static_assert(offsetof(ModEntry_58cb80, isActive) == 0x8E, "ModEntry_58cb80::isActive offset");

struct ContentInfo_58cb80
{
    explicit ContentInfo_58cb80(BSString_58cb80 a_id);      // callee at 0x15bde20
    ContentInfo_58cb80(const ContentInfo_58cb80& a_other);  // callee at 0x11e4b0
    ~ContentInfo_58cb80();                                  // callee at 0x15bdb80

    bool IsValid() const;  // callee at 0x15bd060

    std::uint8_t unk000[0x128];
    std::vector<std::string> tags;  // 128
    std::uint8_t unk140[0x30];
};
static_assert(offsetof(ContentInfo_58cb80, tags) == 0x128, "ContentInfo_58cb80::tags offset");
static_assert(sizeof(ContentInfo_58cb80) == 0x170, "ContentInfo_58cb80 size");

// noinline: callee at 0x11de30
extern template ContentInfo_58cb80* std::vector<ContentInfo_58cb80>::_Emplace_reallocate<const ContentInfo_58cb80&>(
    ContentInfo_58cb80* const,
    const ContentInfo_58cb80&);

extern std::map<std::string, ModEntry_58cb80*> g_modMap_58cb80;

void Function58cb80(std::vector<ContentInfo_58cb80>& a_out, const NameArray_58cb80& a_names);  // compared: 0x58cb80
