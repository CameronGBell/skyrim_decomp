// Source exposure: mixed (the pinned image listing and its strings; CrashLogger PDB names and merged declarations through unmapped/support/ContentFilters13d22f0.h, labelled there).
// Code origin: original, from the pinned image listing; the form follows the unit named under Adapted bodies.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-root-includes.json
// Adapted bodies: the lists are written as in MakeSearchUrl in reconstruction/bssystem/BookmarkedContentRequest135f330.h:46
// 0x1367a70 MakeBundleListUrl1367a70
// CI hash: 0x1367a70 ?MakeBundleListUrl1367a70@@YA?AVUrl@bnet@@AEBUBundleListParams1367a70@@@Z
#include "FreeFunction_1367a70.h"

// Puts the address of a request for a list of bundles together: the common part, then every value that the caller has given.
bnet::Url MakeBundleListUrl1367a70(const BundleListParams1367a70& a_params)
{
    bnet::Url url = MakeUrl13d1ff0(g_path1af7e30, a_params);
    AppendPlainContentIds(url, a_params.contentIds);
    AppendOptionalText(url, g_name1af8240, a_params.authorName);
    AppendOptionalText(url, g_name1aed630, a_params.authorId);
    AppendCategories(url, a_params.categories);
    AppendStatuses(url, a_params.statuses);
    AppendOptionalFlag(url, g_name1af81d8, a_params.reviewRevision);
    return url;
}
