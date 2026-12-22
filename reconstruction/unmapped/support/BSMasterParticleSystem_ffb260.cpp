// Source exposure: mixed (community names and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xffb260 BSMasterParticleSystem::LinkObject
#include "BSMasterParticleSystem_ffb260.h"

// Links the particle system base node and reads its array of link identifiers from the stream.
void BSMasterParticleSystem::LinkObject(Stream_ffb260& a_stream)
{
    NiNode_ffb260::LinkObject(a_stream);

    const std::uint32_t count = a_stream.ReadLinkIDCount();
    if (count != 0) {
        items140.Resize(count);
        for (std::uint32_t i = 0; i < count; ++i) {
            items140.data[i] = a_stream.ReadLinkID();
        }
    }
}
