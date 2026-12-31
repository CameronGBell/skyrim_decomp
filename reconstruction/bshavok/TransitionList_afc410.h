// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Transition, unk00, source, unk30, target, Add, transitions: GUESS(low); offsets and sizes are from the listing
// TransitionList: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct Transition
{
    std::uint8_t unk00[0x28];  // 00
    const void*  source;       // 28
    std::uint8_t unk30[0x28];  // 30
    const void*  target;       // 58
};
class TransitionList
{
public:
    void Add(Transition* a_transition);
    hkArray<Transition*> transitions;  // 00
};
