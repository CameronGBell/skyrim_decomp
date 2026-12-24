// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// Function10f950, Entry10f950, String10f950, Vec10f950, data00, str00, ptr00, len08, Set: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct String10f950
{
    String10f950() : ptr00(nullptr), len08(0u) {}
    ~String10f950();
    void Set(const char* a_str, std::uint32_t a_len);

    char* ptr00;
    std::uint32_t len08;
    std::uint32_t unk0C;
};
static_assert(offsetof(String10f950, ptr00) == 0x00, "String10f950::ptr00 offset");
static_assert(offsetof(String10f950, len08) == 0x08, "String10f950::len08 offset");
static_assert(sizeof(String10f950) == 0x10, "String10f950 size");

struct Entry10f950
{
    explicit Entry10f950(const char* a_str) : str00()
    {
        str00.Set(a_str, 0u);
    }

    String10f950 str00;
};
static_assert(sizeof(Entry10f950) == 0x10, "Entry10f950 size");

struct Vec10f950
{
    Entry10f950* data00;
};

void Function10f950(Vec10f950* a_vec, std::uint32_t a_index, void* a_unused, const char* a_str);
