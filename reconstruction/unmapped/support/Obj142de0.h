// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the insert step is that of unmapped/support/Obj12c470.cpp; this one calls another grow step.
// SPDX-License-Identifier: CC0-1.0
// Obj142de0, Iterator142de0, Function142de0: GUESS(low) STANDIN; the insert step of a vector of pointers; the element type is unknown
// Obj140d70, EmplaceReallocate_140d70, first, last, end: GUESS(low) STANDIN; a vector of pointers whose grow step is at 0x140d70, a different instance from the one in the merged Obj12cb60.h; the layout is the same
#pragma once

#include <cstddef>

class Obj140d70
{
public:
    // Moves the full vector to larger storage with a_value at a_where and returns where it went.
    void** EmplaceReallocate_140d70(void** a_where, void* const& a_value);  // external: 0x140d70

    void** first;  // 00
    void** last;   // 08
    void** end;    // 10
};
static_assert(offsetof(Obj140d70, last) == 0x8, "Obj140d70 last offset");
static_assert(offsetof(Obj140d70, end) == 0x10, "Obj140d70 end offset");

struct Iterator142de0
{
    void** ptr;  // 00
};

class Obj142de0 : public Obj140d70
{
public:
    Iterator142de0 Function142de0(Iterator142de0 a_where, void* const& a_value);  // compared: 0x142de0
};
