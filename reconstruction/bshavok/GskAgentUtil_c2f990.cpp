// Source exposure: mixed (the pinned image listing; through AgentShape_c2f390.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc2f990 GskAgentUtil::Destroy
// CI hash: 0xc2f990 ?Destroy@GskAgentUtil@@SAPEAXPEAUAgentEntry@@PEAUGskAgentData@@PEAX2@Z
// Adapted bodies: none
#include "GskAgentUtil_c2f990.h"

// Gives back the contact points of an agent; the result is the end of its data.
void* GskAgentUtil::Destroy(AgentEntry* a_entry, GskAgentData* a_data, void* a_contactMgr, void* a_constraintOwner)
{
    a_data->cache.Cleanup(a_contactMgr, a_constraintOwner);
    const std::int32_t size = a_data->cache.GetSize();
    a_entry->size = 0;
    return reinterpret_cast<std::uint8_t*>(a_data) + AlignUp16(offsetof(GskAgentData, cache) + size);
}
