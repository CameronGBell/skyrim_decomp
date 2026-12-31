// Source exposure: mixed (the pinned image listing; bscore/BSFixedString.h, labelled there).
// Code origin: adapted from the merged twin 0xf5b390 (std/Std_uptr_std__string_f5b390) and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14dd6c0 Entry_14dd6c0::vector_deleting_dtor
// CI hash: 0x14dd6c0 ??_EEntry_14dd6c0@@QEAAPEAXI@Z
// Adapted bodies: the compared body is adapted from the merged twin 0xf5b390 (std/Std_uptr_std__string_f5b390).
#include "Entry_14dd6c0.h"

// Compared is the deleting destructor of an array of these entries.
template std::unique_ptr<Entry_14dd6c0[]>::~unique_ptr();
