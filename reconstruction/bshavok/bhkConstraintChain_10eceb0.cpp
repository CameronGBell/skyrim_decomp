// Source exposure: mixed (the pinned image listing and its run-time type information; through bscore/AutoMemContext.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x10eceb0 bhkConstraintChain::Function10eceb0
// CI hash: 0x10eceb0 ?Function10eceb0@bhkConstraintChain@@QEAAX_N@Z
// Adapted bodies: none
#include "bhkConstraintChain_10eceb0.h"

// Gives back the data that the chain was made of.
void bhkConstraintChain::Function10eceb0(bool a_isDeleted)
{
    AutoMemContext context(0x32);
    if (a_isDeleted) {
        delete static_cast<ChainCinfo*>(data);
        data = nullptr;
    }
}
