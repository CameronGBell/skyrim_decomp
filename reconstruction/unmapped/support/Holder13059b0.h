// Source exposure: mixed (the pinned image listing; the merged header FreeFunction_13052c0.h, which states its own sources).
// Code origin: original reconstruction from the pinned image listing; the lock and its guard come from the merged header FreeFunction_13052c0.h, the shared pointer is the toolchain's own.
// SPDX-License-Identifier: CC0-1.0
// Holder13059b0, Holder13059b0::GetItem, Holder13059b0::lock, Holder13059b0::item, Holder13059b0::unk00, Item13059b0: GUESS(low)
// Lock13052c0, SharedLockGuard13052c0: from the merged header FreeFunction_13052c0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "FreeFunction_13052c0.h"

struct Item13059b0;

class Holder13059b0
{
public:
    // Returns the shared item, read under the lock.
    std::shared_ptr<Item13059b0> GetItem();  // compared: 0x13059b0

    std::uint64_t                unk00;  // 00
    Lock13052c0                  lock;   // 08
    std::shared_ptr<Item13059b0> item;   // 10
};
static_assert(offsetof(Holder13059b0, lock) == 0x08, "Holder13059b0::lock offset");
static_assert(offsetof(Holder13059b0, item) == 0x10, "Holder13059b0::item offset");
