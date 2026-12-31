// Source exposure: mixed (pinned image listing and CommonLibSSE-NG declarations through StdElement12f33a0.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Heap12f3930, Key, a_item, a_left, a_right: GUESS(low); zero keys sort after nonzero keys.
// StdElement12f33a0: declared and labelled in the included header.
#pragma once

#include "../../std/StdElement12f33a0.h"

struct Heap12f3930
{
    // A missing key takes the greatest unsigned value.
    static std::uint64_t Key(const StdElement12f33a0& a_item)
    {
        return a_item.unk18 ? a_item.unk18 : UINT64_MAX;
    }

    // Order records by their effective keys.
    bool operator()(const StdElement12f33a0& a_left, const StdElement12f33a0& a_right) const
    {
        return Key(a_left) < Key(a_right);
    }
};
