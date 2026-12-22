// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Object_5573c0, Member_5573c0, Init_557e40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Member_5573c0
{
    Member_5573c0()
        : ptr(nullptr)
    {
    }

    ~Member_5573c0();  // external: 0x3ffbb0

    void* ptr;  // 00
};
static_assert(sizeof(Member_5573c0) == 0x08, "Member_5573c0 size");

struct Object_5573c0
{
    Object_5573c0();  // compared: 0x5573c0

    Member_5573c0 first00;   // 00
    Member_5573c0 second08;  // 08
};
static_assert(offsetof(Object_5573c0, second08) == 0x08, "second08 offset");
static_assert(sizeof(Object_5573c0) == 0x10, "Object_5573c0 size");

void Init_557e40(Object_5573c0* a_self);  // external: 0x557e40
