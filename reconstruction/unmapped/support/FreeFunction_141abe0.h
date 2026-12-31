// Source exposure: mixed (type names in the pinned image through TextRecord141af80_1419660.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; record layout and move come from TextRecord141af80_1419660.h.
// SPDX-License-Identifier: CC0-1.0
// TextRecord141af80, RecordText1364860: from TextRecord141af80_1419660.h, labelled there
// Equal_141abe0, CompareBytes_141abe0: GUESS(low)
#pragma once

#include <algorithm>
#include <cstddef>

#include "TextRecord141af80_1419660.h"

int CompareBytes_141abe0(const char* a_left, const char* a_right, std::size_t a_count);  // callee at 0x128ec60

struct Equal_141abe0
{
    bool operator()(const TextRecord141af80& a_left, const TextRecord141af80& a_right) const
    {
        if (a_left.text000.size() != a_right.text000.size()) {
            return false;
        }
        return CompareBytes_141abe0(
                   a_left.text000.data(),
                   a_right.text000.data(),
                   std::min(a_left.text000.size() + 1, a_right.text000.size() + 1)) == 0;
    }
};
