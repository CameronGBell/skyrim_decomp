// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function608660, Text_608660, ContentId_608660, Entry_608660, PathList_608660, Manager_608660, Owner_608660, g_manager_608660, IsValidContentId_608660, GetFileName_608660, kSlash_608660: GUESS(low); inferred from the pinned image listing
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

struct Text_608660
{
    bool Set(const char* a_text, std::uint32_t a_maxLen);  // external: 0x10d710

    Text_608660(const Text_608660& a_other) :
        data00(nullptr),
        length08(0),
        capacity0A(0)
    {
        Set(a_other.Get(), 0);
    }

    ~Text_608660();  // external: 0x10d6a0

    const char* Get() const
    {
        // literal: OBSERVED; empty string
        return data00 != nullptr ? data00 : "";
    }

    char*         data00;      // 00
    std::uint16_t length08;    // 08
    std::uint16_t capacity0A;  // 0A
};
static_assert(offsetof(Text_608660, length08) == 0x08, "Text_608660::length08 offset");
static_assert(offsetof(Text_608660, capacity0A) == 0x0A, "Text_608660::capacity0A offset");
static_assert(sizeof(Text_608660) == 0x10, "Text_608660 size");

struct ContentId_608660
{
    ContentId_608660(const ContentId_608660& a_other) :
        kind00(a_other.kind00),
        flags04(a_other.flags04),
        first08(a_other.first08),
        second18(a_other.second18)
    {
    }
    ~ContentId_608660();  // external: 0x125ad10

    ContentId_608660& operator=(const ContentId_608660& a_other);  // external: 0x58ef50

    std::uint32_t kind00;    // 00
    std::uint32_t flags04;   // 04
    Text_608660   first08;   // 08
    Text_608660   second18;  // 18
};
static_assert(offsetof(ContentId_608660, first08) == 0x08, "ContentId_608660::first08 offset");
static_assert(offsetof(ContentId_608660, second18) == 0x18, "ContentId_608660::second18 offset");
static_assert(sizeof(ContentId_608660) == 0x28, "ContentId_608660 size");

bool IsValidContentId_608660(ContentId_608660 a_id);  // external: 0x125b1d0

struct PathList_608660
{
    std::uint8_t  unk00[0x08];  // 00
    const char**  items08;      // 08
    std::uint8_t  unk10[0x08];  // 10
    std::uint32_t count18;      // 18
};
static_assert(offsetof(PathList_608660, items08) == 0x08, "PathList_608660::items08 offset");
static_assert(offsetof(PathList_608660, count18) == 0x18, "PathList_608660::count18 offset");

struct Manager_608660
{
    void ForwardRequest(
        const ContentId_608660& a_contentId,
        std::uint64_t           a_arg3,
        std::uint64_t           a_arg4,
        PathList_608660*        a_paths,
        std::uint64_t           a_arg6,
        bool                    a_arg7);  // external: 0xa68070
};

extern Manager_608660* g_manager_608660;  // external: 0x21a36f8

struct Entry_608660
{
    void SetContentId(ContentId_608660 a_id)
    {
        contentId10 = a_id;
    }

    const char*      name00;       // 00
    std::uint64_t    unk08;        // 08
    ContentId_608660 contentId10;  // 10
};
static_assert(offsetof(Entry_608660, contentId10) == 0x10, "Entry_608660::contentId10 offset");

constexpr char kSlash_608660 = 0x2F;

inline const char* GetFileName_608660(const char* a_path)
{
    return std::strrchr(a_path, kSlash_608660) + 1;
}

struct Owner_608660
{
    Entry_608660* GetItem(std::uint32_t a_index) const
    {
        Entry_608660** const elements = entries28;
        return elements[a_index];
    }

    void AssignMatchingEntries(const ContentId_608660& a_contentId, const PathList_608660* a_paths)
    {
        if (a_paths->count18 > 0) {
            for (std::uint32_t i = 0; i < count38; ++i) {
                const char* const filename = GetFileName_608660(a_paths->items08[0]);
                if (std::strcmp(GetItem(i)->name00, filename) == 0) {
                    GetItem(i)->SetContentId(a_contentId);
                }
            }
        }
    }

    std::uint8_t   unk00[0x28];  // 00
    Entry_608660** entries28;    // 28
    std::uint8_t   unk30[0x08];  // 30
    std::uint32_t  count38;      // 38
};
static_assert(offsetof(Owner_608660, entries28) == 0x28, "Owner_608660::entries28 offset");
static_assert(offsetof(Owner_608660, count38) == 0x38, "Owner_608660::count38 offset");

void Function608660(
    Owner_608660*           a_self,
    const ContentId_608660& a_contentId,
    std::uint64_t           a_arg3,
    std::uint64_t           a_arg4,
    PathList_608660*        a_paths,
    std::uint64_t           a_arg6,
    bool                    a_arg7);
