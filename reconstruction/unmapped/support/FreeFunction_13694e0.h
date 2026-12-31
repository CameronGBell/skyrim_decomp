// Source exposure: mixed (the pinned image listing and its strings; CrashLogger PDB names and merged declarations through unmapped/support/ContentFilters13d22f0.h, labelled there).
// Code origin: original, from the pinned image listing; written as the sister of 0x1367a70 (unmapped/support/FreeFunction_1367a70).
// SPDX-License-Identifier: CC0-1.0
// DownloadFilters13d2030, download, ContentListParams13694e0, contentIds, legacyContentIds, authorName, authorId, categories, statuses, reviewRevision: GUESS(low) STANDIN; after the names under which the values are sent
// g_format1af4438, g_name1aed660, g_path1af83f8, MakeUrl13d2030, MakeContentListUrl13694e0, AppendContentIds, AppendLegacyContentIds: GUESS(low)
// a_path, a_params, a_url, a_ids, a_array, a_id, url: GUESS(low)
// AppendList, AppendCategories, AppendStatuses, AppendOptionalText, AppendOptionalFlag, ContentFilters13d22f0, text, g_name1aed630, g_name1aed650, g_name1af81d8, g_name1af8240: from unmapped/support/ContentFilters13d22f0.h, labelled there
// RangeList, OptionalText1334f00, InlineText1334f00, OptionalFlag, Category135f330, QueryArray1406210, AddText, AddValue, bnet::Url, FormattedText1355310, g_separator1b0fde6: declared and labelled in the merged headers included there
#pragma once

#include "ContentFilters13d22f0.h"

#include <cstddef>
#include <cstdint>

extern const char g_format1af4438[];  // data at 0x1af4438, a printf format for a number
extern const char g_name1aed660[];    // data at 0x1aed660, the name of a value
extern const char g_path1af83f8[];    // data at 0x1af83f8, a path

// The filters of a list together with the one that 0x13d2030 writes into the path after them.
struct DownloadFilters13d2030 : public ContentFilters13d22f0
{
    OptionalFlag download;  // 358
};
static_assert(sizeof(DownloadFilters13d2030) == 0x360, "DownloadFilters13d2030 size");

// What the caller of the content list asks for. The merged header of the request at 0x1368f70 declares only the start of it.
struct ContentListParams13694e0 : public DownloadFilters13d2030
{
    RangeList<const char*, 4>                    contentIds;        // 360
    RangeList<std::uint64_t, 4>                  legacyContentIds;  // 3A0
    OptionalText1334f00<InlineText1334f00<0x40>> authorName;        // 3E0
    OptionalText1334f00<InlineText1334f00<0x28>> authorId;          // 448
    RangeList<Category135f330, 4>                categories;        // 498
    RangeList<std::uint64_t, 4>                  statuses;          // 638
    OptionalFlag                                 reviewRevision;    // 678
};
static_assert(offsetof(ContentListParams13694e0, contentIds) == 0x360, "ContentListParams13694e0::contentIds offset");
static_assert(offsetof(ContentListParams13694e0, authorId) == 0x448, "ContentListParams13694e0::authorId offset");
static_assert(offsetof(ContentListParams13694e0, statuses) == 0x638, "ContentListParams13694e0::statuses offset");
static_assert(offsetof(ContentListParams13694e0, reviewRevision) == 0x678, "ContentListParams13694e0::reviewRevision offset");

// Adds the ids of the content to the query.
inline void AppendContentIds(bnet::Url& a_url, const RangeList<const char*, 4>& a_ids)
{
    AppendList(a_url, g_name1aed650, a_ids, [](QueryArray1406210& a_array, const char* a_id) {
        a_array.AddText(a_id, g_separator1b0fde6);
    });
}

// Adds the ids that the content had before to the query; they are numbers and get no quotation marks.
inline void AppendLegacyContentIds(bnet::Url& a_url, const RangeList<std::uint64_t, 4>& a_ids)
{
    AppendList(a_url, g_name1aed660, a_ids, [](QueryArray1406210& a_array, std::uint64_t a_id) {
        a_array.AddValue(FormattedText1355310(g_format1af4438, a_id).text, false);
    });
}

// Joins a path and the filters. A merged header included here declares the same function for the parameters of another request.
bnet::Url MakeUrl13d2030(const char* a_path, const DownloadFilters13d2030& a_params);  // callee at 0x13d2030

// The merged header of the request at 0x1368f70 declares this function under another name, over placeholders for the parameters and the result.
bnet::Url MakeContentListUrl13694e0(const ContentListParams13694e0& a_params);  // compared: 0x13694e0
