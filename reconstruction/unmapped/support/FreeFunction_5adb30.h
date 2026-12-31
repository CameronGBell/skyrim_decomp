// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// ItemArray_5adb30, ConstructItems, items, a_start, a_count, item: GUESS(low) STANDIN; a partial view of the engine array
// Content125ac80: from Content125ac80.h, labelled there; its constructor is the callee at 0x125ac80 and its size is the step of the loop
// ConstructItems: GUESS(low)
#pragma once

#include <cstdint>
#include <new>

#include "Content125ac80.h"

static_assert(sizeof(Content125ac80) == 0x28, "Content125ac80 size");

// Partial view of a heap array: only the pointer to the elements.
struct ItemArray_5adb30
{
    Content125ac80* items;
};

void ConstructItems(ItemArray_5adb30& a_array, std::uint32_t a_start, std::uint32_t a_count);  // compared: 0x5adb30
