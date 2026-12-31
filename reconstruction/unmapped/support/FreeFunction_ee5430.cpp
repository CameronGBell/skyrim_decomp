// Source exposure: mixed (the pinned image listing; through BSTArray_ce0a20.h, the sources those headers name).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xee5430 AddToThreadArray_ee5430
// CI hash: 0xee5430 ?AddToThreadArray_ee5430@@YAXPEAXI@Z
// Adapted bodies: none
#include "FreeFunction_ee5430.h"

// Appends a value to the array of the thread. The first argument is not used; its type is not known.
void AddToThreadArray_ee5430(void*, std::uint32_t a_value)
{
    t_array_ee5430->Add(a_value);
}
