// Source exposure: mixed (community declarations and CrashLogger PDB names, through the included merged header; the pinned image listing).
// Code origin: reconstruction from the pinned image listing; the array and its Append are those of gamebryo/nimain/BSPortalGraph_fdac50.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function10c2000, NodeOwner10c2000: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/BSPortalGraph_fdac50.h"

struct NodeOwner10c2000
{
    std::uint8_t unk00[0x18];                  // 00
    BSTArray<NiPointer<NiNode>> nodes;         // 18
};
static_assert(offsetof(NodeOwner10c2000, nodes) == 0x18, "NodeOwner10c2000::nodes offset");

void Function10c2000(NodeOwner10c2000* a_owner, NiNode* a_node);  // compared: 0x10c2000
