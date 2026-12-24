// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction written from the pinned image listing; follows 0x12c470 (unmapped/support/Obj12c470.cpp), and differs in how the result is returned
// SPDX-License-Identifier: CC0-1.0
// Obj12caa0, Iterator12caa0, Function12caa0: GUESS(low) STANDIN; the insert step of a vector of pointers; the element type is unknown
// Obj12cb60: GUESS(low); the merged unit unmapped/support/Obj12cb60.h, which holds the grow step this one calls
#pragma once

#include "Obj12cb60.h"

struct Iterator12caa0
{
    void** ptr;  // 00
};

class Obj12caa0 : public Obj12cb60
{
public:
    Iterator12caa0 Function12caa0(Iterator12caa0 a_where, void* const& a_value);  // compared: 0x12caa0
};
