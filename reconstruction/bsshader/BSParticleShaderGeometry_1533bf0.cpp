// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; sibling sources; merged headers of this repository, labelled there).
// Code origin: written from the pinned image listing; UpdateGeometry, which it uses, is adapted as the header says
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1533bf0 BSParticleShaderGeometry::UpdateDownwardPass
// Adapted bodies: none here
#include "BSParticleShaderGeometry_1533bf0.h"

// Updates the geometry as any other, then makes the vertices of its particles anew.
void BSParticleShaderGeometry::UpdateDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2)
{
    BSGeometry::UpdateDownwardPass(a_data, a_arg2);
    UpdateGeometry();
}
