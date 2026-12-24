// Source exposure: mixed (declarations of the included merged headers; the pinned image listing).
// Code origin: original reconstruction from the compared function.
// SPDX-License-Identifier: CC0-1.0
// ValueArrayd30610, data, size, ReleaseValuesd30610, array: GUESS(low)
#pragma once

#include <cstddef>

#include "../../thirdparty/scaleform/GFxMovieRoot.h"

// A block of script values and how many of them are in use.
struct ValueArrayd30610
{
    GASValue* data;    // 00
    std::size_t size;  // 08
};
static_assert(offsetof(ValueArrayd30610, size) == 8, "size");

void ReleaseValuesd30610(ValueArrayd30610* array);  // compared: 0xd30610
