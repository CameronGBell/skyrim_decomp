// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the search follows the matched 0x3afa90 (reconstruction/unmapped/support/FreeFunction_3afa90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x4dbe50 BSTSortedArray<ScrapStorage<Key4dbe50>>::FindIndex
// CI hash: 0x4dbe50 ?FindIndex@?$BSTSortedArray@U?$ScrapStorage@UKey4dbe50@@@@@@QEBAIAEBUKey4dbe50@@PEBXAEA_N@Z
// 0x85f910 BSTSortedArray<HeapStorage<Key85f910>>::FindIndex
// CI hash: 0x85f910 ?FindIndex@?$BSTSortedArray@U?$HeapStorage@UKey85f910@@@@@@QEBAIAEBUKey85f910@@PEBXAEA_N@Z
// 0x8e3140 BSTSortedArray<ScrapStorage<Key8e3140>>::FindIndex
// CI hash: 0x8e3140 ?FindIndex@?$BSTSortedArray@U?$ScrapStorage@UKey8e3140@@@@@@QEBAIAEBUKey8e3140@@PEBXAEA_N@Z
// 0x917750 BSTSortedArray<ScrapStorage<Key917750>>::FindIndex
// CI hash: 0x917750 ?FindIndex@?$BSTSortedArray@U?$ScrapStorage@UKey917750@@@@@@QEBAIAEBUKey917750@@PEBXAEA_N@Z
// Adapted bodies: none.
#include "BSTSortedArray_4dbe50.h"

// The four arrays whose search the image keeps out of line; the body is in the template.
template std::uint32_t BSTSortedArray<ScrapStorage<Key4dbe50>>::FindIndex(const Key4dbe50&, const void*, bool&) const;
template std::uint32_t BSTSortedArray<HeapStorage<Key85f910>>::FindIndex(const Key85f910&, const void*, bool&) const;
template std::uint32_t BSTSortedArray<ScrapStorage<Key8e3140>>::FindIndex(const Key8e3140&, const void*, bool&) const;
template std::uint32_t BSTSortedArray<ScrapStorage<Key917750>>::FindIndex(const Key917750&, const void*, bool&) const;
