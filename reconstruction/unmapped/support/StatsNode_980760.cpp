// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x980760 StatsNode::sub_1408C8ED0
// CI hash: 0x980760 ?sub_1408C8ED0@StatsNode@@QEAA_NXZ
// Adapted bodies: none in this file; the included headers name theirs
// waiting: GUESS(low)
#include "StatsNode_980760.h"

// Tells whether the graphs of this node and of its direct children are ready, and keeps a yes.
bool StatsNode::sub_1408C8ED0()
{
    if (!ready && Function5564e0()) {
        bool waiting = false;
        for (std::uint32_t i = 0; !waiting; ++i) {
            if (i >= count) {
                ready = true;
                break;
            }
            const StatsNode* const child = children[i];
            waiting = child && !child->Function5564e0();
        }
    }
    return ready;
}
