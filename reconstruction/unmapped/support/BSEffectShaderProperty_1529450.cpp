// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1529450 BSEffectShaderProperty::LoadBinary
// Adapted bodies: none.
#include "BSEffectShaderProperty_1529450.h"

// Replace the material and load its texture names, falloff, color and scaling parameters.
void BSEffectShaderProperty::LoadBinary(EffectShaderStream& stream)
{
    if (g_effectShaderHeapState != 2) {
        g_effectShaderAllocator.initialize(g_effectShaderHeapState);
    }
    auto* effect = new (g_effectShaderAllocator.selectHeap(0)) EffectShaderMaterial;
    setMaterial(nullptr, false);
    material = effect;
    loadCommon(stream, effect);

// NOTE: Loading requires successful allocation and complete reads from the input.
    stream.readString(effect->texture);
    unsigned packed;
    stream.input->read(packed);
    effect->flags = static_cast<unsigned char>(packed);
    const auto mode = static_cast<unsigned char>(packed >> 8);
    if (mode) {
        effect->mode = mode;
    }

    stream.input->read(effect->falloff);
    effect->color.load(stream);
    stream.input->read(effect->scale);
    stream.input->read(effect->depth);
    stream.readString(effect->mask);
}
