// Source exposure: mixed (the pinned image, community declarations, CrashLogger names and sibling sources through the shared header).
// Code origin: original reconstruction using the shared graph and lock headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSAnimationGraphManager_bc0c90: STANDIN GUESS(low); extends the shared manager declaration with the notification methods.
// NotifyAnimationGraph: CRASHLOGGER_PDB(59818@2026.10.24)
// GraphIndex, NotifyGraph_bcf690, Forward_bc1600, ResolveGraph, position, handled, request, graph, index, guard: GUESS(low); the loop counts successful requests before a final call.
#pragma once

#include "gamebryo/nianimation/BSAnimationGraphManager_bc0480.h"

bool NotifyGraph_bcf690(BShkbAnimationGraph* graph, const BSFixedString& request);

// Keep a graph's position separate from the number of handled requests.
struct GraphIndex
{
    std::uint32_t position;
};

class BSAnimationGraphManager_bc0c90 : public BSAnimationGraphManager
{
public:
    std::uint32_t NotifyAnimationGraph(const BSFixedString& request);
    bool Forward_bc1600(const BSFixedString& request);

    // Resolve the position afresh in case a notification moved the array.
    BShkbAnimationGraph* ResolveGraph(GraphIndex index) { return graphs.data()[index.position]._ptr; }
};
