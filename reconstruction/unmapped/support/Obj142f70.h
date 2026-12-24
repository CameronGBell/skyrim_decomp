// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the insert step is that of unmapped/support/Obj12caa0.cpp; this one calls another grow step.
// SPDX-License-Identifier: CC0-1.0
// Obj142f70, Iterator142f70, Function142f70: GUESS(low) STANDIN; the insert step of a vector of pointers; the element type is unknown
// Obj140d70: GUESS(low) STANDIN; declared in unmapped/support/Obj142de0.h, with the grow step this one calls
#pragma once

#include "Obj142de0.h"

struct Iterator142f70
{
    void** ptr;  // 00
};

class Obj142f70 : public Obj140d70
{
public:
    Iterator142f70 Function142f70(Iterator142f70 a_where, void* const& a_value);  // compared: 0x142f70
};
