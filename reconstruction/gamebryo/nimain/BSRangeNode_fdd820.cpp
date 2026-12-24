// CI hash: 0xfdd820 ?Functionfdd820@BSRangeNode@@QEAA_NE@Z
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations through NiAVObject.h).
// Code origin: original reconstruction from the pinned image listing; base classes from the shared NiAVObject.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// 0xfdd820 BSRangeNode::Functionfdd820
#include "BSRangeNode_fdd820.h"

// Shows or hides the node for the given index and reports whether it is shown.
bool BSRangeNode::Functionfdd820(std::uint8_t a_index)
{
    const bool wasVisible = !(flags & kAppCulled);
    const bool visible = a_index >= first && a_index <= last;
    if (wasVisible != visible)
    {
        flags = !visible ? flags | kAppCulled : flags & ~kAppCulled;
        if (visible)
        {
            NiUpdateData updateData;
            updateData.time = 0.0f;
            updateData.flags = 0;
            UpdateObjectUpwards(updateData);
        }
        if (g_rangeVisibilityCallback)
        {
            g_rangeVisibilityCallback(this, visible);
        }
    }
    return visible;
}
