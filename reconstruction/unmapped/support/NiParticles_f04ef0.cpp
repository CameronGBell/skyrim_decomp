// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf04ef0 NiParticles::LoadBinary
// CI hash: 0xf04ef0 ?LoadBinary@NiParticles@@QEAAXAEAUNiParticlesStream@@@Z
// Adapted bodies: none.
#include "NiParticles_f04ef0.h"

#include <intrin.h>

// Read a single component and advance by the actual transfer size.
static inline void NiParticlesReadWord(NiParticlesInput* input, unsigned short& word)
{
    unsigned width = sizeof(word);
    input->position += input->read(input, &word, sizeof(word), &width, 1);
}

// Transfer the controller reference and redirect its target if needed.
static inline void NiParticlesSetController(NiParticles* object, NiParticlesController* controller)
{
    auto* previous = object->controller;
    if (previous != controller) {
        if (controller) {
// Retain the incoming controller before releasing its predecessor.
            _InterlockedIncrement(&controller->references);
        }
        object->controller = controller;
// Only the last owner destroys the old controller.
        if (previous && _InterlockedExchangeAdd(&previous->references, -1) == 1) {
            previous->ops->destroy(previous);
        }
    }
    auto* current = object->controller;
    if (current && current->target != object) {
        current->ops->setTarget(current, object);
    }
}

// Import legacy geometry or load the current format, then read versioned particle attributes.
void NiParticles::LoadBinary(NiParticlesStream& stream)
{
    if (stream.version < 100) {
        NiParticlesLegacy legacy;
        legacy.NiParticlesLoadLegacy(stream);
        NiParticlesCopyObject(this, legacy);
        NiParticlesSetName(this, legacy.name);
        NiParticlesSetController(this, legacy.controller);
        flags = legacy.flags;
    } else {
        NiParticlesLoadGeometry(this, stream);
    }

    if (stream.version >= 73) {
        NiParticlesReadWord(stream.input, attributeWords[0]);
        NiParticlesReadWord(stream.input, attributeWords[1]);
        NiParticlesReadWord(stream.input, attributeWords[2]);
        NiParticlesReadWord(stream.input, attributeWords[3]);
    }
    if (stream.version >= 100) {
        NiParticlesLoadLink(&stream);
    }
}
