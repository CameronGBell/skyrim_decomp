// Source exposure: mixed (type names of the executable through UniquePtr.h; CrashLogger PDB names through FreeFunction_12fb5d0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; uses the merged FreeFunction_12fb5d0.h and UniquePtr.h.
// SPDX-License-Identifier: CC0-1.0
// Item_1309140, Owner_1309140, Function1309140, unk00, lock, unk20, item, a_item: GUESS(low) STANDIN
// Lock13821d0, LockGuard_12f9b10: from FreeFunction_12fb5d0.h, labelled there; bnet::UniquePtr: from UniquePtr.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>

#include "FreeFunction_12fb5d0.h"
#include "UniquePtr.h"

class Item_1309140;

class Owner_1309140
{
public:
    void Function1309140(bnet::UniquePtr<Item_1309140>&& a_item);  // compared: 0x1309140

    std::uint8_t                  unk00[0x18];  // 00
    Lock13821d0                   lock;         // 18
    std::uint8_t                  unk20[0x10];  // 20
    bnet::UniquePtr<Item_1309140> item;         // 30
};
static_assert(offsetof(Owner_1309140, lock) == 0x18, "Owner_1309140::lock offset");
static_assert(offsetof(Owner_1309140, item) == 0x30, "Owner_1309140::item offset");
