// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction from the pinned image listing; a twin of 0x575cd0 (unmapped/support/FreeFunction_575cd0.cpp, pull request 3682)
// SPDX-License-Identifier: CC0-1.0
// Array1272350, Release_ce0ed0, Clear_1272350, data, unk08, size: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <memory>

struct Array1272350
{
    std::shared_ptr<void>* data; // 00
    std::size_t unk08;           // 08
    unsigned size;               // 10
};
static_assert(offsetof(Array1272350, size) == 16, "size");
void Release_ce0ed0(Array1272350*);
void Clear_1272350(Array1272350*, bool); // compared: 0x1272350
