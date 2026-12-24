// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction written from the pinned image listing; a twin of 0x12c470 (unmapped/support/Obj12c470.cpp)
// SPDX-License-Identifier: CC0-1.0
// Obj134150, Iterator134150, Function134150: GUESS(low) STANDIN; the insert step of a vector of pointers; the element type is unknown
// Obj134660: GUESS(low); the merged unit unmapped/support/Obj134660.h, which holds the grow step this one calls
#pragma once

#include "Obj134660.h"

struct Iterator134150
{
    void** ptr;  // 00
};

class Obj134150 : public Obj134660
{
public:
    Iterator134150 Function134150(Iterator134150 a_where, void* const& a_value);  // compared: 0x134150
};
