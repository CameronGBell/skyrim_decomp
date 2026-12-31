// Source exposure: mixed (the pinned image listing and sibling game code, map names, community declarations, RTTI and CrashLogger through BSTArray_ce0a20.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Link_124e3c0, Network_124e3c0, Eligible, Function124e3c0, first, second, indexA, indexB, kind, links, nodes, kUnset, CanConnect, CreateLink: GUESS(low) STANDIN; pairs sharing one endpoint can form a new link
#pragma once

#include "../../bscore/BSTArray_ce0a20.h"
#include "FreeFunction_124e290.h"

struct Link_124e3c0
{
    Node_124e290* first;   // 00
    Node_124e290* second;  // 08
    std::uint16_t indexA;  // 10
    std::uint16_t indexB;  // 12
    std::uint32_t unk14;   // 14
    unsigned kind;         // 18

    // Checks whether this link has an open end of a usable kind.
    bool Eligible() const
    {
        constexpr unsigned kUnset = 0xffff;
        if (indexA == kUnset) {
            return true;
        }
        if (indexB != kUnset) {
            return false;
        }
        switch (kind) {
        case 1:
        case 3:
        case 4:
            return false;
        default:
            return true;
        }
    }
};

struct Network_124e3c0
{
    std::uint64_t unk00[2];
    BSTArray<Node_124e290*, BSTArrayHeapAllocator> nodes;  // 10
    BSTArray<Link_124e3c0*, BSTArrayHeapAllocator> links;  // 28

    bool CanConnect(Node_124e290*, Node_124e290*);                // 0x124f4e0
    Link_124e3c0* CreateLink(Node_124e290*, Node_124e290*, bool); // 0x124fd30
};

void Function124e3c0(Network_124e3c0* network);
