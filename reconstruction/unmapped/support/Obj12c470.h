// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12c470, Iterator12c470, Function12c470: GUESS(low) STANDIN; the insert step of a vector of pointers; the element type is unknown
// Obj12cb60: GUESS(low); the merged unit unmapped/support/Obj12cb60.h, which holds the grow step this one calls
#pragma once

#include "Obj12cb60.h"

struct Iterator12c470
{
    void** ptr;  // 00
};

class Obj12c470 : public Obj12cb60
{
public:
    Iterator12c470 Function12c470(Iterator12c470 a_where, void* const& a_value);  // compared: 0x12c470
};
