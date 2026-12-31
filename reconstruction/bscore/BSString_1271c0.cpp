// Source exposure: mixed (community headers; the anonymous private Fallout 4 sibling, through BSStringT_10d660.h; symbol names and other sibling sources through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1271c0 BSString_1271c0::VPrint
// CI hash: 0x1271c0 ?VPrint@BSString_1271c0@@QEAAHPEBDPEAD@Z
// Adapted bodies: none
// text, result: GUESS(low)
#include "BSString_1271c0.h"

#include <cstdio>

// Prints into the string and returns what the printing reports.
// BUG: original does not check the length; a longer text overruns the buffer.
std::int32_t BSString_1271c0::VPrint(const char* a_format, std::va_list a_arguments)
{
    char               text[kBufferSize];
    const std::int32_t result = std::vsprintf(text, a_format, a_arguments);
    SetText(*this, text);
    return result;
}
