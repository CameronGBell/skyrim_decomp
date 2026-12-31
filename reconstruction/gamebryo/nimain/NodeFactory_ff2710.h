// Source exposure: mixed (the pinned image listing; through NiAVObject_150ed00.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NodeFactory_ff2710: GUESS(low) STANDIN; only what these functions need is declared
// CreateObject, Create: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiAVObject_150ed00.h"

// guess: once made a scene object from its data. The compiled function never uses these parameters and passes null for all three
// objects, also as the target of the writes.
// BUG: original makes nothing here; every caller gets a null pointer.
inline NiAVObject* CreateObject(const void*)
{
    return nullptr;
}

// Only holds the function.
class NodeFactory_ff2710
{
public:
    static NiNode* Create(const void* a_first, const void* a_second, float a_height, const void* a_third);
};
