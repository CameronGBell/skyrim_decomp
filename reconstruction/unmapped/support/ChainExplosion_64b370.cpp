// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x64b370 ChainExplosion::ctor
// Adapted bodies: none.
#include "ChainExplosion_64b370.h"

// Initialize the chain from its parent or source and apply the first scale reduction.
ChainExplosion::ChainExplosion(const ChainExplosionContext& context)
    : ChainExplosionBase(context),
      x(context.x), y(context.y), z(context.z),
      target(nullptr), effect(nullptr), origin(context.origin),
      count(4), index(0), scale(1.0f), strength(1.0f), active(false)
{
    auto parent = context.parent;
    auto previous = parent ? parent->ops->previous(parent) : nullptr;
    if (previous) {
        count = previous->count;
        strength = previous->strength;
        effect = previous->effect;
    } else {
        count = context.source ? context.source->ops->getCount(context.source) : 4;
        strength = 1.0f;
        effect = context.definition->effect;
    }

    if (context.form) {
        setForm(context.form->kind == 0x3E ? context.form : nullptr);
        scale -= g_ChainExplosionScaleStep;
    }
}
