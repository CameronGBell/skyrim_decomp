// Source exposure: mixed (the pinned image listing; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Remove, transitions: GUESS(low); offsets and sizes are from the listing
// TransitionList: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_aac9a0.h"

class TransitionList
{
public:
    ~TransitionList();
    void Remove(void* a_unk1, void* a_transition);  // callee at 0xafc2a0
    hkArray<void*> transitions;  // 00
};
