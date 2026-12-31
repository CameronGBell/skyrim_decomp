// Source exposure: binary-analysis (pinned image listing and the merged declarations cited below).
// Code origin: adapted from reconstruction/unmapped/support/FreeFunction_383d10.cpp and its header, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Wrapper_383d50, Base_383d50, Unk_00, base, ref, Function383d50, a_self: GUESS(low) STANDIN
// RefPtr_383d10: declared and labelled in FreeFunction_383d10.h
#pragma once

#include "FreeFunction_383d10.h"

// The polymorphic member has a distinct table from the one in Wrapper_383d10.
struct Base_383d50
{
    virtual void Unk_00();  // 00
    ~Base_383d50() {}
};

struct Wrapper_383d50
{
    Base_383d50 base;
    RefPtr_383d10 ref;
};

void Function383d50(Wrapper_383d50* a_self);
