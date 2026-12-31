// Source exposure: mixed (pinned image listing and community headers, CrashLogger layouts and sibling names and code through the included declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x5483d0 Function5483d0
// CI hash: 0x5483d0 ?Function5483d0@@YAMPEAUOwner5483d0@@@Z
// Adapted bodies: none
#include "FreeFunction_5483d0.h"

// Find the longest scaled clip on the active animation graph.
float Function5483d0(Owner5483d0* owner)
{
    float duration = 0.0f;
    BSTSmartPointer<Graph5483d0> graph;
    owner->holder.GetGraph(graph);
    if (graph) {
        BSScrapArray<Entry5483d0> entries(10);
        Text5483d0 name;
        if (graph->Collect(0.0f, name, entries, -1)) {
            auto* entry = entries.empty() ? nullptr : entries.data();
            for (; entry != (entries.empty() ? nullptr : entries.data() + entries.size()); ++entry) {
                Pair5483d0 pair{};
                if (g_table5483d0->Find(name, *entry, pair) && pair.keys) {
                    float value = pair.keys->duration;
                    if (entry->scale > FLT_EPSILON) {
                        value /= entry->scale;
                    }
                    if (value > duration) {
                        duration = value;
                    }
                }
            }
        }
    }
    return duration;
}
