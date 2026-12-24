// Source exposure: mixed (community declarations through the included headers; the pinned image listing).
// Code origin: adapted from 0x4c2780 (FreeFunction_4c2780.h), whose array template this unit instantiates for another element; the pointer and storage types come from the headers it includes.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SharedElementedafb0, SharedElementedafb0::refCount: GUESS(low); a shared object with its count behind the virtual table; nothing in the image calls the function directly, so its class is not known
#pragma once

#include "FreeFunction_4c2780.h"

// The shared objects of this array.
class SharedElementedafb0
{
public:
    virtual ~SharedElementedafb0();  // 00

    std::uint32_t refCount;  // 08
};
static_assert(offsetof(SharedElementedafb0, refCount) == 0x08, "SharedElementedafb0::refCount offset");
