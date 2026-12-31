// Source exposure: mixed (the pinned image listing and its type information; through List6b7650.h, the sources that header names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x91e660 List6b7650<std::uint32_t,SmallStorage6b7650<12>>::Add
// CI hash: 0x91e660 ?Add@?$List6b7650@IV?$SmallStorage6b7650@$0M@@@@@QEAAIAEBI@Z
// Adapted bodies: none
#include "SmallList_91e660.h"

// Appends a copy of a_value and returns its index, or kNoIndex6b7650 when the list has no room for it.
template std::uint32_t SmallList::List::Add(const std::uint32_t& a_value);
