// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x152a0a0 BSEffectShaderProperty::GetRenderPasses_ShadowMapOrMask
// Adapted bodies: none.
#include "BSEffectShaderProperty_152a0a0.h"

static inline bool BSEffectTestBit(unsigned short flags, unsigned bit)
{
    return ((flags >> bit) & 1u) != 0;
}

static inline bool BSEffectHasFlag(unsigned long long flags, unsigned long long mask)
{
    return (flags & mask) > 0;
}

// Rebuild the shadow pass list for eligible geometry and select its shader variant.
BSEffectPassList* BSEffectShaderProperty::GetRenderPasses_ShadowMapOrMask(BSEffectGeometry* geometry, unsigned mode)
{
    passes.clear();
    if (mode != 12)
        return nullptr;

    auto alpha = geometry->alpha;
    if (!(geometry->format & 0x200800000000000ULL) || (alpha && !BSEffectTestBit(alpha->flags, 9)))
        return nullptr;
    if (!BSEffectHasFlag(flags, 1ULL << 31) || !BSEffectHasFlag(flags, 1ULL << 32))
        return nullptr;

    unsigned variant = 0x20002000;
    if (alpha && BSEffectTestBit(alpha->flags, 9)) {
        variant |= 0x82;
        if (geometry->format & 0x802000000000000ULL)
            variant |= 1;
        if (BSEffectHasFlag(flags, 0x20) && material->texture.present(nullptr))
            variant |= 0x8000;
    }
    if (geometry->skin)
        variant |= 4;
    passes.append(g_bsEffectShadowShader, this, geometry, variant + 0x2B, 0,
                  nullptr, nullptr, nullptr, nullptr);
    return &passes;
}
