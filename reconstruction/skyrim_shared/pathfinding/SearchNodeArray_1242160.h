// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through the included headers, CommonLibSSE-NG declarations and merged units that draw on them).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SearchNodeArray_1242160, Add, Construct, a_location, a_tangent, a_index: GUESS(low) STANDIN
// ScrapArray_bc3680: from bscore/ScrapArray_bc3680.h, labelled there; BSPathingNode, BSPathingLocation, NiPoint3: from BSPathingNode.h, labelled there
#pragma once

#include <cstdint>
#include <new>

#include "../../bscore/ScrapArray_bc3680.h"
#include "BSPathingNode.h"

// Collects the nodes of a path.
class SearchNodeArray_1242160 : public ScrapArray_bc3680<BSPathingNode>
{
public:
    // Appends a node; returns its index, or kNoRoom when the array cannot grow.
    std::uint32_t Add(BSPathingLocation a_location, const NiPoint3& a_tangent);  // compared: 0x1242160

private:
    // Builds the node with this index in place.
    void Construct(std::uint32_t a_index, BSPathingLocation a_location, NiPoint3 a_tangent)
    {
        ::new (&At(a_index)) BSPathingNode(a_location, a_tangent);
    }
};
