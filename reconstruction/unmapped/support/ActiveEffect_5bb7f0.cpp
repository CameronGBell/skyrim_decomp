// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x5bb7f0 ActiveEffect::ApplyVisuals
// Adapted bodies: none
#include "ActiveEffect_5bb7f0.h"

// Reset or create the visual effect list and apply active effect visuals under the magic memory context.
void ActiveEffect::ApplyVisuals()
{
    ActiveEffectMemContextScope memScope(0x5FU);
    if (visualList60 != nullptr) {
        visualList60->Clear();
    } else {
        visualList60 = new ActiveEffectVisualList();
    }
    targetPart08.ApplyVisualsToList(visualList60);
}
