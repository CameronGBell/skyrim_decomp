// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PoolPointer_12b3700, PoolDeleter_12b3700, block, a_block, a_other: GUESS(low); the class that holds the pointer is not identified
// ReleaseBlockToPool: declared and labelled in the included BlockOwnerf819c0.h
#pragma once

#include "BlockOwnerf819c0.h"

#include <memory>

// Gives a block back to the shared memory pool.
struct PoolDeleter_12b3700
{
    void operator()(void* a_block) const { ReleaseBlockToPool(a_block); }
};

// Owns one block of the shared memory pool.
class PoolPointer_12b3700
{
public:
    // Takes the block of a_other over and gives the previous one back.
    // noexcept: the target's exception data marks the whole function as one that must not throw, with a terminate state over its two calls
    PoolPointer_12b3700& operator=(PoolPointer_12b3700&& a_other) noexcept;  // compared: 0x12b3700

private:
    std::unique_ptr<void, PoolDeleter_12b3700> block;  // 00
};
static_assert(sizeof(PoolPointer_12b3700) == 0x8, "PoolPointer_12b3700 size");
