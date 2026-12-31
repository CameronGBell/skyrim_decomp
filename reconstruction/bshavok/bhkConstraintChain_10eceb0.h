// Source exposure: mixed (the pinned image listing and its run-time type information; through bscore/AutoMemContext.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkConstraintChain: EXE_RTTI STANDIN; only what these functions need is declared
// unk00, ChainCinfoBase, ChainCinfo, Function10eceb0, data: GUESS(low); offsets and sizes are from the listing
// Cinfo: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: bhkConstraintChain (bhkConstraint)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/AutoMemContext.h"

struct Cinfo
{
    std::uint8_t unk00[0x10];  // 00
};

struct ChainCinfoBase
{
    virtual ~ChainCinfoBase();
};

// What a chain is made of.
struct ChainCinfo : public ChainCinfoBase, public Cinfo
{
};

class bhkConstraintChain
{
public:
    void Function10eceb0(bool a_isDeleted);

    std::uint8_t unk00[0x18];  // 00
    Cinfo*       data;         // 18
};
