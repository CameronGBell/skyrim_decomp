// Source exposure: mixed (the pinned image listing; declarations of the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1285a60 Function1285a60
// CI hash: 0x1285a60 ?Function1285a60@@YAXPEBDAEAVNumberList1285a60@@@Z
// Adapted bodies: none
#include "TextList1285a60.h"

#include <cstdlib>

// Replaces the contents of the list with the numbers that the parts of a text stand for.
void Function1285a60(const char* a_text, NumberList1285a60& a_numbers)
{
    TextList1285a60 parts;
    SplitText_a70300(a_text, g_separators_17f5da0, parts, false);
    a_numbers.Empty();
    for (std::uint32_t i = 0; i < parts.QSize(); ++i) {
        a_numbers.AddUnchecked(std::atoi(parts[i].c_str()));
    }
}
