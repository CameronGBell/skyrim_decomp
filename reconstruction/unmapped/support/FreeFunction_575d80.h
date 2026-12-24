// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction from the pinned image listing; a twin of 0x575cd0 (unmapped/support/FreeFunction_575cd0.cpp, pull request 3682)
// SPDX-License-Identifier: CC0-1.0
// Array575d80, Release_ce0ed0, Clear_575d80, data, unk08, size: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <memory>

struct Array575d80
{
    std::shared_ptr<void>* data; // 00
    std::size_t unk08;           // 08
    unsigned size;               // 10
};
static_assert(offsetof(Array575d80, size) == 16, "size");
void Release_ce0ed0(Array575d80*);
void Clear_575d80(Array575d80*, bool); // compared: 0x575d80
