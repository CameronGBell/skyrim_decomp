// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// DisguiseEffect, DisguiseEffect::Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x5c5f80 DisguiseEffect::Allocate
#include "DisguiseEffect_5c5f80.h"

// Allocates, constructs, and initializes a DisguiseEffect instance under memory context 0x5F.
DisguiseEffect* DisguiseEffect::Allocate(
    DisguiseCaster* caster,
    DisguiseMagicItem* magicItem,
    DisguiseEffectItem* effectItem)
{
    AutoMemContext context(0x5F);
    DisguiseEffect* effect = new DisguiseEffect(caster, magicItem, effectItem);
    effect->InitializeState();
    return effect;
}
