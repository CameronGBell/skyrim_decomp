// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x921f0 g_absorbEffect (initializer)
// CI hash: 0x921f0 ??__Eg_absorbEffect@@YAXXZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// The constructor only populates three callback tables by ID. The creator installs
// the AbsorbEffect table after construction. The null callback signature is unknown.
#include "Registrar921f0.h"

// Register the AbsorbEffect factory and its target check.
ActiveEffectFactory::AutoAERegistrar g_absorbEffect(4, CreateAbsorbEffect, nullptr, ValueModifierEffect::CheckTarget);
