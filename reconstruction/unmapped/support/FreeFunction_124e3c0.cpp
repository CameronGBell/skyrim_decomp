// Source exposure: mixed (the pinned image listing and sibling game code, map names, community declarations, RTTI and CrashLogger through BSTArray_ce0a20.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x124e3c0 Function124e3c0
// CI hash: 0x124e3c0 ?Function124e3c0@@YAXPEAUNetwork_124e3c0@@@Z
// Adapted bodies: BSTArray::Add and operator[] as credited in bscore/BSTArray_ce0a20.h
#include "FreeFunction_124e3c0.h"

// Tests the two free endpoints of each pair of adjacent links in the network.
void Function124e3c0(Network_124e3c0* network)
{
    for (unsigned i = 0; i < network->links.QSize(); ++i) {
        auto* a = network->links[i];
        if (!a->Eligible()) {
            continue;
        }
        for (unsigned j = i + 1; j < network->links.QSize(); ++j) {
            auto* b = network->links[j];
            if (!b->Eligible()) {
                continue;
            }
            Node_124e290* first;
            Node_124e290* second;
            if (a->first == b->first) {
                first = a->second;
                second = b->second;
            } else if (a->first == b->second) {
                first = a->second;
                second = b->first;
            } else if (a->second == b->first) {
                first = a->first;
                second = b->second;
            } else if (a->second == b->second) {
                first = a->first;
                second = b->first;
            } else {
                continue;
            }
            if (network->CanConnect(first, second)) {
                network->links.Add(network->CreateLink(first, second, false));
            }
        }
    }
}
