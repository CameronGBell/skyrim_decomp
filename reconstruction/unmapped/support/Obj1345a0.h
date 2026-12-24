// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction written from the pinned image listing; a twin of 0x12caa0 (unmapped/support/Obj12caa0.cpp)
// SPDX-License-Identifier: CC0-1.0
// Obj1345a0, Iterator1345a0, Function1345a0: GUESS(low) STANDIN; the insert step of a vector of pointers; the element type is unknown
// Obj134660: GUESS(low); the merged unit unmapped/support/Obj134660.h, which holds the grow step this one calls
#pragma once

#include "Obj134660.h"

struct Iterator1345a0
{
    void** ptr;  // 00
};

class Obj1345a0 : public Obj134660
{
public:
    Iterator1345a0 Function1345a0(Iterator1345a0 a_where, void* const& a_value);  // compared: 0x1345a0
};
