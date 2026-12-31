// Near miss: 0.5 alignment distance | register-schedule
// Source exposure: mixed (community declarations; an accepted project unit; the pinned image listing).
// Code origin: adapted from the accepted project unit named below; local views and names are labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1533bf0 BSParticleShaderGeometry::Function1533bf0
// Adapted bodies: UpdateGeometry from reconstruction/gamebryo/nimain/BSDynamicTriShape_1533cc0.cpp at 1a06e34032e17116eb2a2498b491db2958b1913d (accepted project unit, MIT); renamed, given a community-bound property view and an entry base UpdateDownwardPass call from the pinned image listing.
// kMaxQuads: GUESS(low) OBSERVED; local limit name.
// kVertexBytes: GUESS(low) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); local name for ParticleData size.
// instanceData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); emitter array length.
#include "include/1533bf0/BSParticleShaderGeometry_1533bf0.h"

#include <algorithm>

// Rebuilds dynamic quad vertex data from the attached particle property.
void BSParticleShaderGeometry::Function1533bf0(NiUpdateData& a_data, std::uint32_t a_arg2)
{
    BSGeometry::UpdateDownwardPass(a_data, a_arg2);
    BSParticleShaderProperty* prop = properties[1];
    constexpr std::uint32_t kMaxQuads = 0x3FFF;
    constexpr std::size_t kVertexBytes = 48;
    std::uint32_t count = std::min(kMaxQuads, prop->GetActiveCount());

    vertexCount = static_cast<std::uint16_t>(count << 2);
    if (count == 0) {
        return;
    }

    std::uint32_t quadCapacity = static_cast<std::uint32_t>(dataSize / kVertexBytes) / 4u;
    if (count > quadCapacity) {
        std::uint32_t factor = std::max(1u, prop->particleEmitters.count);
        std::uint32_t targetQuads = std::min(kMaxQuads, factor * 78u);
        // Four vertex records per quad.
        ResizeDynamicData(targetQuads * 192u);
    }

    void* data = LockDynamicData();
    prop->FillVertices(data, count);
    UnlockDynamicData();
}
