// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Slot00, Function253f60, Object253f60, arg08, arg10: GUESS(low)
#pragma once

#include <cstddef>

struct Object253f60 {
    Object253f60(void* a_arg1, void* a_arg2);
    virtual void Slot00();
    void* arg08;
    void* arg10;
};
static_assert(offsetof(Object253f60, arg08) == 0x8, "");
static_assert(offsetof(Object253f60, arg10) == 0x10, "");

inline Object253f60::Object253f60(void* a_arg1, void* a_arg2)
{
    arg08 = a_arg1;
    arg10 = a_arg2;
}

Object253f60* Function253f60(Object253f60* a_storage, void* a_arg1, void* a_arg2);
