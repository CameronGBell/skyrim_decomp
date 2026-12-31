// Source exposure: mixed (the pinned image listing, community and CrashLogger declarations, RTTI names through project headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// 0x125f4b0 ContentUpdate_125f4b0::Update
// CI hash: 0x125f4b0 ?Update@ContentUpdate_125f4b0@@QEAAXAEBVContentSource125f4b0@@@Z
#include "ContentUpdate_125f4b0.h"

// Refresh the identifiers and associated fields from the source record.
void ContentUpdate_125f4b0::Update(const ContentSource125f4b0& a_source)
{
    Reset();
    Populate(a_source);
    loaded = true;
    const auto count = a_source.size;
    auto* first = a_source.begin != a_source.end ? a_source.begin : a_source.local;
    ids.Clear();
    const auto* last = first + count;
    for (; first != last; ++first) {
        ids.Append(ParseContentId_125b430(first->data()));
    }
    a_source.ReadFields(unk88, unk98, unkB0, unk138);
}
