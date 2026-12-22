// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1532cb0 BSParticleShaderProperty::GetRenderPasses
// Adapted bodies: none.
#include "BSParticleShaderProperty_1532cb0.h"

#include <cmath>

// Build and cache the passes for visible particles, numbering each configured layer.
ParticleShaderList* BSParticleShaderProperty::GetRenderPasses(
    ParticleShaderGeometry* geometry, unsigned mode, void*)
{
    if (mode - 12 <= 3) {
        return nullptr;
    }
    if (mode - 16 <= 1 || !geometry->count) {
        return nullptr;
    }

    if (!passes.first) {
        if (settings) {
            const unsigned technique = settings->type == 3 ? 0x5C000069 : 0x5C00006A;
            unsigned i = 0;
            const unsigned count = static_cast<unsigned>(ceilf(settings->layers));
            for (; i < count; ++i) {
                auto* pass = passes.Append(g_particleShaderPassSource, this, geometry, technique);
                pass->layer = static_cast<unsigned char>(i);
                pass->enabled = true;
            }
        } else {
            ParticleShaderPass* pass;
            if (useBlend) {
                if (useTexture) {
                    pass = passes.Append(g_particleShaderPassSource, this, geometry, 0x5C000066);
                } else {
                    pass = passes.Append(g_particleShaderPassSource, this, geometry, 0x5C000067);
                }
            } else {
                if (useTexture) {
                    pass = passes.Append(g_particleShaderPassSource, this, geometry, 0x5C000068);
                } else {
                    pass = passes.Append(g_particleShaderPassSource, this, geometry, 0x5C000065);
                }
            }
            pass->enabled = true;
        }
    }
    return &passes;
}
