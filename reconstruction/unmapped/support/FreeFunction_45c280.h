// Source exposure: mixed (the pinned image listing; a container declaration from another repository unit).
// Code origin: original reconstruction from the pinned image listing; BSTArrayHeap and the resize call come from unmapped/wrappers/BSTArrayResizeTrivial1.
// SPDX-License-Identifier: CC0-1.0
// Element45c280, Element45c280::uid, Element45c280::entry, Function45c280, a_target, a_source: GUESS(low) STANDIN; owner and element type are not identified
#pragma once

#include <cstdint>

#include "../leaves/BGSPackageDataList_44bcd0.h"
#include "../wrappers/BSTArrayResizeTrivial1.h"

// An array element that holds a package data UID until it is replaced by the data it names.
union Element45c280
{
    std::uint8_t uid;     // 00
    IPackageData* entry;  // 00
};

// Resize the target array to the source's size and copy each element's UID.
void Function45c280(BSTArrayHeap& a_target, const BSTArrayHeap& a_source);
