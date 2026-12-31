// Source exposure: mixed (the pinned image listing and its strings; CrashLogger PDB names and merged declarations through unmapped/support/ContentFilters13d22f0.h, labelled there).
// Code origin: original, from the pinned image listing; the form follows the unit named under Adapted bodies in the source file.
// SPDX-License-Identifier: CC0-1.0
// BundleListParams1367a70, contentIds, authorName, authorId, categories, statuses, reviewRevision: GUESS(low) STANDIN; after the names under which the values are sent
// g_path1af7e30, MakeUrl13d1ff0, MakeBundleListUrl1367a70, AppendPlainContentIds, a_path, a_params, a_url, a_ids, a_array, a_id, url: GUESS(low)
// AppendList, AppendCategories, AppendStatuses, AppendOptionalText, AppendOptionalFlag, ContentFilters13d22f0, text, g_name1aed630, g_name1aed650, g_name1af81d8, g_name1af8240: from unmapped/support/ContentFilters13d22f0.h, labelled there
// RangeList, OptionalText1334f00, InlineText1334f00, OptionalFlag, Category135f330, QueryArray1406210, AddText, AddValue, bnet::Url: declared and labelled in the merged headers included there
#pragma once

#include "ContentFilters13d22f0.h"

#include <cstddef>
#include <cstdint>

extern const char g_path1af7e30[];  // data at 0x1af7e30, a path

// What the caller of the bundle list asks for. The merged header of the request at 0x13671e0 declares only the start of it.
struct BundleListParams1367a70 : public ContentFilters13d22f0
{
    RangeList<const char*, 4>                    contentIds;      // 358
    OptionalText1334f00<InlineText1334f00<0x40>> authorName;      // 398
    OptionalText1334f00<InlineText1334f00<0x28>> authorId;        // 400
    RangeList<Category135f330, 4>                categories;      // 450
    RangeList<std::uint64_t, 4>                  statuses;        // 5F0
    OptionalFlag                                 reviewRevision;  // 630
};
static_assert(offsetof(BundleListParams1367a70, contentIds) == 0x358, "BundleListParams1367a70::contentIds offset");
static_assert(offsetof(BundleListParams1367a70, authorId) == 0x400, "BundleListParams1367a70::authorId offset");
static_assert(offsetof(BundleListParams1367a70, statuses) == 0x5F0, "BundleListParams1367a70::statuses offset");
static_assert(offsetof(BundleListParams1367a70, reviewRevision) == 0x630, "BundleListParams1367a70::reviewRevision offset");

// Adds the ids of the content to the query, without quotation marks.
inline void AppendPlainContentIds(bnet::Url& a_url, const RangeList<const char*, 4>& a_ids)
{
    AppendList(a_url, g_name1aed650, a_ids, [](QueryArray1406210& a_array, const char* a_id) {
        a_array.AddValue(a_id, false);
    });
}

// Joins a path and the values that both lists can be asked for.
bnet::Url MakeUrl13d1ff0(const char* a_path, const ContentFilters13d22f0& a_params);  // callee at 0x13d1ff0

// The merged header of the request at 0x13671e0 declares this function under another name, over placeholders for the parameters and the result.
bnet::Url MakeBundleListUrl1367a70(const BundleListParams1367a70& a_params);  // compared: 0x1367a70
