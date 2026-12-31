// Source exposure: mixed (community declarations, CrashLogger PDB names, and the pinned image listing; sibling resemblance lines in the header were added after drafting and those files were not opened).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x155dd70 Function155dd70
// CI hash: 0x155dd70 ?Function155dd70@@YAXPEAUGeometryGroup@@PEAUBSRenderPass@@E@Z
#include "FreeFunction_155dd70.h"

// Queue a render pass into a geometry group's direct pass list or lazily create and submit it to the group's batch renderer.
void Function155dd70(GeometryGroup* group, BSRenderPass* pass, unsigned char flags)
{
    constexpr std::uint32_t renderMemoryContext = 32;
    AutoMemContext context(renderMemoryContext);

    if ((group->flags & 1u) > 0u) {
        if (flags != 0) {
            BSRenderPass* head = group->passListHead;
            if (!head) {
                group->passListTail = pass;
            }
            pass->passGroupNext = head;
            group->passListHead = pass;
        } else {
            if (!group->passListHead) {
                group->passListHead = pass;
                group->passListTail = pass;
            } else {
                group->passListTail->passGroupNext = pass;
                group->passListTail = pass;
            }
            pass->passGroupNext = nullptr;
        }
    } else {
        if (!group->batchRenderer) {
            group->batchRenderer = new BSBatchRenderer(100);
        }
        group->batchRenderer->AddPass(pass, pass->field18);
    }
    ++group->passCount;
}
