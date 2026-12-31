// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included headers).
// Code origin: original, from the pinned image listing; the form follows the unit named under Adapted bodies in the source file.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-root-includes.json
// Adapted bodies: the part for the platforms repeats Function135a930 of the merged unmapped/support/FreeFunction_135a930.cpp.
// 0x136a5e0 Function136a5e0
#include "FreeFunction_136a5e0.h"

// Puts the address of a request for a list together: the common part, a mark (guess: that the game asks), and the platforms that are wanted.
bnet::Url Function136a5e0(const ListParams136a5e0& a_params)
{
    bnet::Url url = MakeListUrl13d20b0(g_path1af8588, a_params);
    if (a_params.fromGame) {
        url.AppendQuery(g_name1af2d58, g_value1aed6dc);
    }
    if (a_params.platforms.count) {
        QueryArray1406210 list;
        list.Open();
        for (std::uint64_t platform : a_params.platforms) {
            list.AddText(GetPlatformName(platform), g_separator1b0fde6);
        }
        list.Close();
        url.AppendQuery(g_name1af2d08, list.AsString());
    }
    return url;
}
