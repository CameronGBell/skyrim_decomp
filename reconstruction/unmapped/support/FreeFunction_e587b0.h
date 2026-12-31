// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// StringData_e587b0, String_e587b0, StringArray_e587b0, StyleRecord_e587b0, Functione587b0, g_double1829418: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

extern const double g_double1829418;  // data at 0x1829418

struct StringData_e587b0
{
    std::size_t  size;      // 00
    std::int32_t refCount;  // 08
    char         data[1];   // 0C
};
static_assert(offsetof(StringData_e587b0, data) == 0x0C, "StringData_e587b0::data offset");

struct String_e587b0
{
    // Returns the underlying C-string pointer by clearing the two low tag bits.
    const char* ToCStr() const
    {
        return reinterpret_cast<const StringData_e587b0*>(heapTypeBitsAndPtr & ~std::uintptr_t{3})->data;
    }

    // Returns true when the two tagged strings have different text.
    bool operator!=(const String_e587b0& a_rhs) const
    {
        return std::strcmp(ToCStr(), a_rhs.ToCStr()) != 0;
    }

    std::uintptr_t heapTypeBitsAndPtr;  // 00
};
static_assert(sizeof(String_e587b0) == 0x08, "String_e587b0 size");

struct StringArray_e587b0
{
    String_e587b0* data;      // 00
    std::size_t    size;      // 08
    std::size_t    capacity;  // 10
};
static_assert(sizeof(StringArray_e587b0) == 0x18, "StringArray_e587b0 size");

struct StyleRecord_e587b0
{
    std::uint8_t       unk00[0x10];  // 00
    std::uint32_t      flags10;      // 10
    std::uint32_t      unk14;        // 14
    String_e587b0      str18;        // 18
    String_e587b0      str20;        // 20
    String_e587b0      str28;        // 28
    String_e587b0      str30;        // 30
    String_e587b0      str38;        // 38
    StringArray_e587b0 list40;       // 40
    float              val58;        // 58
    float              val5C;        // 5C
    float              val60;        // 60
    float              val64;        // 64
    std::uint64_t      val68;        // 68
    std::uint32_t      val70;        // 70
    std::uint32_t      val74;        // 74
};
static_assert(offsetof(StyleRecord_e587b0, flags10) == 0x10, "flags10 offset");
static_assert(offsetof(StyleRecord_e587b0, list40) == 0x40, "list40 offset");
static_assert(offsetof(StyleRecord_e587b0, val58) == 0x58, "val58 offset");
static_assert(offsetof(StyleRecord_e587b0, val68) == 0x68, "val68 offset");
static_assert(offsetof(StyleRecord_e587b0, val74) == 0x74, "val74 offset");

bool Functione587b0(const StyleRecord_e587b0* a_lhs, const StyleRecord_e587b0* a_rhs);  // compared: 0xe587b0
