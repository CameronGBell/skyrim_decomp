// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x24cc20 Function24cc20
// Adapted bodies: none.
#include "FreeFunction_24cc20.h"

// Spawns a clamped number of screen blood splatters, attaches fade extra data and name, and updates the root node.
void Function24cc20(Owner_24cc20* a_self, std::uint32_t a_count, float a_duration, std::uint32_t)
{
    if (!a_self->enabled20) {
        return;
    }

    const std::uint32_t remaining = g_maxCount_20a6dd0 - a_self->activeCount24;
    const std::uint16_t spawn =
        a_count < remaining ? static_cast<std::uint16_t>(a_count) : static_cast<std::uint16_t>(remaining);
    if (spawn == 0) {
        return;
    }

    NiAVObject_24cc20* const node = CreateNode_24cdd0(a_self, spawn);
    a_self->activeCount24 += spawn;

    FadeData_24cc20 data;
    data.alpha08 = 1.0f;
    data.elapsed00 = 0.0f;
    if (a_duration > 0.0f) {
        data.duration04 = a_duration;
    } else {
        data.duration04 = g_defaultDuration_20a6cb0;
    }
    data.count0C = spawn;

    FadeExtraData_24cc20* const extra = new FadeExtraData_24cc20(data);

    node->AddExtraData(extra);
    node->SetName(BSFixedString_24cc20(g_nodeName_1806ad8));
    a_self->rootNode08->AttachChild(node, true);
    node->UpdateAlpha(&extra->data18.alpha08);

    NiUpdateData_24cc20 updateData{ 0.0f, 0u };
    a_self->rootNode08->Update(updateData);
}
