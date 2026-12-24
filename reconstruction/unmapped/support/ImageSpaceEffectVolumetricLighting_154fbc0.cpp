// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x154fbc0 ImageSpaceEffectVolumetricLighting::Setup
// Adapted bodies: none.
#include "ImageSpaceEffectVolumetricLighting_154fbc0.h"

// Bind three lighting inputs and size the shader buffers for the first pass.
void ImageSpaceEffectVolumetricLighting::Setup(VolumetricLightingManager* manager)
{
    Reserve(1);

    auto* scene = new VolumetricLightingInput;
    Bind(1, scene, false);
    scene->SetTarget(VolumetricLightingScene.Target());
    scene->SetIndex(0);

    auto* depth = new VolumetricLightingInput;
    Bind(2, depth, false);
    depth->SetTarget(2);
    depth->SetIndex(0);

    auto* source = new VolumetricLightingInput;
    Bind(0, source, false);
    source->SetSource(VolumetricLightingAlternate == 0 ? 77 : 79);

    auto* parameters = new VolumetricLightingParameters;
    auto* shader = static_cast<VolumetricLightingShader*>(manager->library->pass);
    shader->enabled = true;
    int pixelCount = shader->pixelRegisters;
    int vertexCount = shader->vertexRegisters;
    parameters->Resize(vertexCount - 1, pixelCount);

    SetEntry(0, parameters);
    Configure(0, 1, 2, 0, 0);
    Register(0, shader, parameters, 0);
}
