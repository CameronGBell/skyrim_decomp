// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h, GuardedLogEmitters1.h).
// Code origin: adapted in part: the constructor and the members follow HookedText of this author's own header unmapped/buffers/HookedText_1268750.h, included here (the unit that compares 0x1268750 is not published yet), and the append helpers are from the merged unmapped/buffers/InlineText13fc280.cpp.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x126ba90 InlineText126ba90::InlineText126ba90
// CI hash: 0x126ba90 ??0InlineText126ba90@@QEAA@AEBV0@@Z
// Adapted bodies: the copy constructor, from HookedText (unmapped/buffers/HookedText_1268750.h); Append and AppendText, from InlineText13fc280 (reconstruction/unmapped/buffers/InlineText13fc280.cpp).
#include "InlineText126ba90.h"

// Starts empty, then appends the other text.
InlineText126ba90::InlineText126ba90(const InlineText126ba90& a_other) :
    length(0)
{
    inlineText[0] = 0;
    heap.clear();
    Append(a_other.Get(), a_other.Length());
}
