// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Array575cd0, Release_ce0ed0, Clear_575cd0, data, unk08, size: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <memory>

struct Array575cd0
{
    std::shared_ptr<void>* data; // 00
    std::size_t unk08;           // 08
    unsigned size;               // 10
};
static_assert(offsetof(Array575cd0, size) == 16, "size");
void Release_ce0ed0(Array575cd0*);
void Clear_575cd0(Array575cd0*, bool); // compared: 0x575cd0
