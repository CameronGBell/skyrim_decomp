// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5db910 ReferenceEffect::LoadGame
// Adapted bodies: none.
#include "ReferenceEffect_5db910.h"

// Select a controller for the saved type tag.
static inline ReferenceEffectController* ReferenceEffectCreate(unsigned char type)
{
    switch (type) {
    case 1:
        return new ReferenceEffectController;
    case 2:
        return new ReferenceEffectExtended;
    default:
        return nullptr;
    }
}

// Resolve the saved object ID before obtaining its handle.
static inline unsigned ReferenceEffectReadTarget(ReferenceEffectBuffer* buffer)
{
    unsigned id = 0;
    ReferenceEffectReadId(buffer, &id);
    auto* object = ReferenceEffectCast(ReferenceEffectLookup(id), 0,
        g_ReferenceEffectFormType, g_ReferenceEffectTargetType, 0);
    if (object && !(object->flags & 0x3FF)) {
        return g_ReferenceEffectInvalid;
    } else {
        unsigned handle;
        ReferenceEffectHandle(&handle, object);
        return handle;
    }
}

// Restore the target handle and load the saved controller when the effect owns one.
void ReferenceEffect::LoadGame(ReferenceEffectBuffer* buffer)
{
    ReferenceEffectLoadBase(this, buffer);
    ReferenceEffectRead(buffer, &finished, 1, 1);
    target = ReferenceEffectReadTarget(buffer);

    unsigned char type;
    ReferenceEffectRead(buffer, &type, 1, 1);
    if (type) {
        ownsController = true;
        controller = ReferenceEffectCreate(type);
        if (controller) {
            controller->load(buffer);
        }
    } else {
        ownsController = false;
    }
}
