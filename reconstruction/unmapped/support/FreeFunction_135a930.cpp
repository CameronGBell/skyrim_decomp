// Source exposure: mixed (CrashLogger PDB names, sibling names, and merged declarations through bssystem/QueryArray1406210.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; includes bssystem/QueryArray1406210.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-root-includes.json
// 0x135a930 Function135a930
// Adapted bodies: none
// bnet::Url, QueryArray1406210, RangeList, IsEmpty128eed0, GetPlatformName: from bssystem/QueryArray1406210.h, labelled there
#include "FreeFunction_135a930.h"

// Builds a request URL from a_params, appending the path segment and serialized platform list query when non-empty.
bnet::Url Function135a930(const Params_135a930& a_params)
{
    bnet::Url url(g_basePath_135a930);
    if (!IsEmpty128eed0(a_params.path00)) {
        url.Append(a_params.path00);
    }
    if (a_params.platforms08.count) {
        QueryArray1406210 list;
        list.Open();
        for (std::uint64_t platform : a_params.platforms08) {
            list.AddText(GetPlatformName(platform), g_separator_135a930);
        }
        list.Close();
        url.AppendQuery(g_queryKey_135a930, list.AsString());
    }
    return url;
}
