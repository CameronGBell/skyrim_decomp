// Source exposure: mixed (the pinned image listing and its strings; CrashLogger PDB names and merged declarations through unmapped/support/ContentFilters13d22f0.h, labelled there).
// Code origin: original, from the pinned image listing; written as the sister of 0x1367a70 (unmapped/support/FreeFunction_1367a70).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-root-includes.json
// Adapted bodies: the lists are written as in MakeSearchUrl in reconstruction/bssystem/BookmarkedContentRequest135f330.h:46
// 0x13694e0 MakeContentListUrl13694e0
// CI hash: 0x13694e0 ?MakeContentListUrl13694e0@@YA?AVUrl@bnet@@AEBUContentListParams13694e0@@@Z
#include "FreeFunction_13694e0.h"

// Puts the address of a request for a list of content together: the common part, then every value that the caller has given.
bnet::Url MakeContentListUrl13694e0(const ContentListParams13694e0& a_params)
{
    bnet::Url url = MakeUrl13d2030(g_path1af83f8, a_params);
    AppendContentIds(url, a_params.contentIds);
    AppendLegacyContentIds(url, a_params.legacyContentIds);
    AppendOptionalText(url, g_name1af8240, a_params.authorName);
    AppendOptionalText(url, g_name1aed630, a_params.authorId);
    AppendCategories(url, a_params.categories);
    AppendStatuses(url, a_params.statuses);
    AppendOptionalFlag(url, g_name1af81d8, a_params.reviewRevision);
    return url;
}
