// Source exposure: mixed (the pinned image listing; through TraversalOptions_c3f3d0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// iStateTaggingFunctor, Visit, TagStates: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "TraversalOptions_c3f3d0.h"

class iStateTaggingFunctor : public NodeFunctor
{
public:
    void Visit(void* a_node) override;
};

void TagStates(hkbCharacter* a_character);
