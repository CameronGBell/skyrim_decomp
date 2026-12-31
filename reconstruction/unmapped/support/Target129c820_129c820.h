// Source exposure: mixed (the executable's run-time type information; through the included headers: community headers, sibling game-code names and bodies, 2013 map names, CrashLogger PDB names; the pinned image listing).
// Code origin: adapted in the array bodies; otherwise original reconstruction from the pinned image listing; the shape of the reply handler follows the merged unmapped/support/FreeFunction_133d630.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Adapted bodies: ContentArray12c18c0::~ContentArray12c18c0 follows ContentList58b1d0::Clear of the merged skyrim/interface/FreeFunction_58b1d0.h; BSTArray::AddUnchecked, which follows BSTArray::Add of fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission) and stands in the included bscore/BSTArray_ce0a20.h
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (BSTArray::Add, through bscore/BSTArray_ce0a20.h; not opened while drafting)
// Target129c820, Payload129c820, Holder129c820: GUESS(low) STANDIN; the class of the function object is not known
// Reply129c820, contents, bundles, entries, Entry129c820, kind, EntryKind129c820, kNone, kContent, kBundle, unk000, unkCB0, unk08: GUESS(low) STANDIN
// CheckedSpan129c820, items, count, PlatformsOf129c820, kIndexAssertLine, g_condition1ad5950, g_message1ad5928, g_file1ad58b0: GUESS(low)
// requestId, holder, result, info, unk448, data, release, a_params, a_items, a_count, a_index, a_list: GUESS(low)
// BSPlatform::BSAsyncRequestBase, BSPlatform::BSAsyncRequest, BSPlatform::BNetResult: EXE_RTTI STANDIN; as in the merged unmapped/support/Target12c24e0_12c18c0.h
// ContentArray12c18c0 and the callees: from unmapped/support/Target12c24e0_12c18c0.h; ContentCallback127d790, IsForThisPlatform127d790, ListSpan: from unmapped/support/Target12842c0_127d790.h and ListSpan.h; Function128e9d0: from FreeFunction_128e9d0.h; BSPlatform::BSUserContent, BSTArray: from bscore/BSUserContent_584ba0.h; all labelled there
// CuratedListContentData_13ff800, CuratedListBundleData_13ff560, body, hardwarePlatforms, InlineList: from unmapped/support/FreeFunction_13ff800.h and FreeFunction_13ff560.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <vector>

#include "unmapped/support/FreeFunction_13ff560.h"
#include "unmapped/support/FreeFunction_13ff800.h"
#include "unmapped/support/FreeFunction_128e9d0.h"
#include "unmapped/support/Target12842c0_127d790.h"

extern char g_condition1ad5950[];  // data at 0x1ad5950
extern char g_message1ad5928[];    // data at 0x1ad5928
extern char g_file1ad58b0[];       // data at 0x1ad58b0

constexpr std::uint32_t kIndexAssertLine = 0x4F;

// Elements that stand one after another and are reached by an index that is checked.
template <class T>
class CheckedSpan129c820
{
public:
    CheckedSpan129c820(const T* a_items, std::size_t a_count) : items(a_items), count(a_count) {}

    // The element with this index.
    const T& operator[](std::size_t a_index) const
    {
        if (a_index >= count && Function128e9d0(g_condition1ad5950, g_message1ad5928, g_file1ad58b0, kIndexAssertLine)) {
            // The report of the failed check asks to stop here.
            __debugbreak();
        }
        return items[a_index];
    }

private:
    const T*    items;  // 00
    std::size_t count;  // 08
};

// What an entry of the list names.
enum class EntryKind129c820 : std::uint64_t
{
    kNone = 0,
    kContent = 1,
    kBundle = 2
};

// One entry of the list of a reply.
struct Entry129c820
{
    EntryKind129c820 kind;   // 00
    std::uint64_t    unk08;  // 08
};
static_assert(sizeof(Entry129c820) == 0x10, "Entry129c820 size");

// The list that the reply holds: the content and the bundles on it, and the order in which they stand.
struct Reply129c820
{
    std::uint8_t                                 unk000[0xC98];  // 000
    std::vector<CuratedListContentData_13ff800> contents;        // C98
    std::uint8_t                                 unkCB0[0x18];   // CB0
    std::vector<CuratedListBundleData_13ff560>  bundles;         // CC8
    std::vector<Entry129c820>                    entries;        // CE0
};
static_assert(offsetof(Reply129c820, contents) == 0xC98, "Reply129c820::contents offset");
static_assert(offsetof(Reply129c820, bundles) == 0xCC8, "Reply129c820::bundles offset");
static_assert(offsetof(Reply129c820, entries) == 0xCE0, "Reply129c820::entries offset");

// Holds the reply and frees it with the function that came with it.
struct Holder129c820
{
    ~Holder129c820()
    {
        if (release) {
            release(data);
        }
        data = nullptr;
    }

    Reply129c820* data;               // 00
    void (*release)(Reply129c820*);  // 08
};

// What the service hands to the function of a request.
class Payload129c820
{
public:
    std::uint64_t          requestId;  // 000
    Holder129c820          holder;     // 008
    std::uint64_t          result;     // 018
    bnet::HttpResponseInfo info;       // 020
    void*                  unk448;     // 448
};
static_assert(sizeof(Payload129c820) == 0x450, "Payload129c820 size");

// The function object of a request for the content of a list.
class Target129c820
{
public:
    void operator()(Payload129c820 a_params) const;  // compared: 0x129c820
};

// The platforms that a piece of content or a bundle was made for.
static inline ListSpan<std::uint64_t> PlatformsOf129c820(const InlineList<std::uint64_t, 9>& a_list)
{
    return ListSpan<std::uint64_t>(a_list.Items(), a_list.Size());
}
