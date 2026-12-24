// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h, GuardedLogEmitters1.h).
// Code origin: stamped as a twin of 0x126ba90 (unmapped/buffers/InlineText126ba90), same change; the constructor and the members follow HookedText of this author's own header unmapped/buffers/HookedText_1268750.h, included here (the unit that compares 0x1268750 is not published yet), and the append helpers are from the merged unmapped/buffers/InlineText1270cc0.cpp.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1334ca0 InlineText1334ca0::InlineText1334ca0
// CI hash: 0x1334ca0 ??0InlineText1334ca0@@QEAA@AEBV0@@Z
// Adapted bodies: the compared body, from its twin 0x126ba90 (reconstruction/unmapped/buffers/InlineText126ba90.cpp); the copy constructor, from HookedText (unmapped/buffers/HookedText_1268750.h); Append and AppendText, from InlineText1270cc0 (reconstruction/unmapped/buffers/InlineText1270cc0.cpp).
#include "InlineText1334ca0.h"

// Starts empty, then appends the other text.
InlineText1334ca0::InlineText1334ca0(const InlineText1334ca0& a_other) :
    length(0)
{
    inlineText[0] = 0;
    heap.clear();
    Append(a_other.Get(), a_other.Length());
}
