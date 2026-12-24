// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original declarations; BSTArray comes from the shared bscore header and Unlock15e7980 from its unit
// SPDX-License-Identifier: CC0-1.0
// Obj137100, unk00, unk50, unk80, Obj137100::~Obj137100: GUESS(low) STANDIN; the owner is not identified
#pragma once

#include "../../bscore/BSTArray.h"
#include "../../skyrim/interface/Unlock15e7980.h"

#include <cstddef>
#include <cstdint>

// Partial view of an object holding a child-owning tree node at its start and an engine array further in.
class Obj137100
{
public:
    ~Obj137100();  // compared: 0x137100

    Unlock15e7980 unk00;       // 00
    std::uint8_t unk50[0x30];  // 50
    BSTArray<void*> unk80;     // 80
};
static_assert(offsetof(Obj137100, unk80) == 0x80, "Obj137100::unk80 offset");
