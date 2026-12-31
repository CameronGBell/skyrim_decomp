// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NamedContent60aaf0, ContentList60aaf0, PathList60aaf0, CopyKey58ef50, SetKey, GetItem, elements, a_index, GetFileName60aaf0, kSlash60aaf0, strrchr, Function60aaf0, name, unk08, key, unk00, items, unk30, count: GUESS(low) STANDIN
// allocator, paths, capacity, a_target, a_source, a_path, a_list, a_key, a_paths: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "ContentKey586cf0.h"

void CopyKey58ef50(ContentKey586cf0* a_target, const ContentKey586cf0& a_source);  // callee at 0x58ef50

struct NamedContent60aaf0
{
    void SetKey(ContentKey586cf0 a_key) { CopyKey58ef50(&key, a_key); }

    const char*      name;  // 00
    std::uint64_t    unk08;  // 08
    ContentKey586cf0 key;   // 10
};
static_assert(offsetof(NamedContent60aaf0, key) == 0x10, "key offset");

struct ContentList60aaf0
{
    NamedContent60aaf0* GetItem(std::uint32_t a_index) const
    {
        NamedContent60aaf0** const elements = items;
        return elements[a_index];
    }

    std::uint8_t         unk00[0x28];  // 00
    NamedContent60aaf0** items;        // 28
    std::uint64_t        unk30;        // 30
    std::uint32_t        count;        // 38
};
static_assert(offsetof(ContentList60aaf0, items) == 0x28, "items offset");
static_assert(offsetof(ContentList60aaf0, count) == 0x38, "count offset");

struct PathList60aaf0
{
    void*         allocator;  // 00
    const char**  paths;      // 08
    std::uint32_t capacity;   // 10
    std::uint32_t unk14;      // 14
    std::uint32_t count;      // 18
};
static_assert(offsetof(PathList60aaf0, count) == 0x18, "count offset");

constexpr char kSlash60aaf0 = 0x2F;

// BUG: Assumes every path contains a slash. Otherwise strrchr returns null.
inline const char* GetFileName60aaf0(const char* a_path)
{
    return std::strrchr(a_path, kSlash60aaf0) + 1;
}

void Function60aaf0(ContentList60aaf0* a_list, const ContentKey586cf0* a_key, const PathList60aaf0* a_paths);  // compared: 0x60aaf0
