// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included headers).
// Code origin: original, from the pinned image listing; the form follows the unit named under Adapted bodies in the source file.
// SPDX-License-Identifier: CC0-1.0
// ListParams136a5e0: GUESS(low) STANDIN
// g_path1af8588, g_name1af2d58, g_value1aed6dc, g_name1af2d08, g_separator1b0fde6, fromGame, platforms, MakeListUrl13d20b0, a_path, a_params, Function136a5e0, list, platform: GUESS(low)
// ListFilters13671e0, RangeList, bnet, Url, url, AppendQuery, count, QueryArray1406210, Open, AddText, GetPlatformName, Close, AsString: from the included headers, labelled there
#pragma once

#include "../../bssystem/QueryArray1406210.h"
#include "ListRequest13671e0.h"

#include <cstddef>
#include <cstdint>

extern const char g_path1af8588[];     // data at 0x1af8588
extern const char g_name1af2d58[];     // data at 0x1af2d58
extern const char g_value1aed6dc[];    // data at 0x1aed6dc
extern const char g_name1af2d08[];     // data at 0x1af2d08
extern const char g_separator1b0fde6;  // data at 0x1b0fde6

// What the caller asks for. The merged ContentsParams1360ce0 (bssystem/CollectionContentsRequest1360ce0.h) has the same start for
// another request, with other values after it.
struct ListParams136a5e0 : public ListFilters13671e0
{
    bool                        fromGame;   // 160, guess: from the value it puts into the address
    RangeList<std::uint64_t, 1> platforms;  // 168
};
static_assert(offsetof(ListParams136a5e0, platforms) == 0x168, "ListParams136a5e0::platforms offset");

// Writes the values that all list requests have into the path. The merged bssystem/CollectionContentsRequest1360ce0.h declares it as
// Function13d20b0 for the parameters of another request.
bnet::Url MakeListUrl13d20b0(const char* a_path, const ListParams136a5e0& a_params);  // callee at 0x13d20b0

// The merged unmapped/support/Request1369db0.h declares this function as MakePath136a5e0, over placeholders for the parameters and the result.
bnet::Url Function136a5e0(const ListParams136a5e0& a_params);  // compared: 0x136a5e0
