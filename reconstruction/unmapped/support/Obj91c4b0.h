// Source exposure: mixed (community declarations through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj91c4b0, Obj91c4b0::~Obj91c4b0, Obj91c4b0::unk00, Obj91c4b0::formIDs: GUESS(low); offsets from the image, names from how the search code uses them
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"

// The state of a walk over magic effects that adds each form ID only once.
class Obj91c4b0
{
public:
    ~Obj91c4b0();  // compared: 0x91c4b0

    void* unk00;  // 00; the list that receives the effects
    BSScrapArray<std::uint32_t> formIDs;  // 08; sorted
};
static_assert(offsetof(Obj91c4b0, formIDs) == 0x8, "formIDs offset");
static_assert(sizeof(Obj91c4b0) == 0x28, "Obj91c4b0 size");
