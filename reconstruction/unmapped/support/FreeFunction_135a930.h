// Source exposure: mixed (CrashLogger PDB names, sibling names, and merged declarations through bssystem/QueryArray1406210.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; includes bssystem/QueryArray1406210.h.
// SPDX-License-Identifier: CC0-1.0
// bnet::Url, QueryArray1406210, RangeList, IsEmpty128eed0, GetPlatformName: from bssystem/QueryArray1406210.h, labelled there
// Function135a930, Params_135a930, g_basePath_135a930, g_queryKey_135a930, g_separator_135a930: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bssystem/QueryArray1406210.h"

extern const char g_basePath_135a930[];  // data at 0x1af4e28
extern const char g_queryKey_135a930[];  // data at 0x1af2d08
extern const char g_separator_135a930;   // data at 0x1b0fde6

struct Params_135a930
{
    const char*                path00;       // 00
    RangeList<std::uint64_t, 1> platforms08;  // 08
};
static_assert(offsetof(Params_135a930, platforms08) == 0x08, "Params_135a930::platforms08 offset");

bnet::Url Function135a930(const Params_135a930& a_params);  // compared: 0x135a930
