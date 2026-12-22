// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1ed240 TESModelTextureSwap::CopyComponent_14019B4E0
// CI hash: 0x1ed240 ?CopyComponent_14019B4E0@TESModelTextureSwap@@QEAAXPEAVBaseFormComponent@@@Z
// Adapted bodies: none.
#include "TESModelTextureSwap_1ed240.h"

// Copy the model and rebuild the texture substitutions from a compatible source.
void TESModelTextureSwap::CopyComponent_14019B4E0(BaseFormComponent* source)
{
    Swap1ED240Scope scope;
    copyModel(source);
    auto* other = dynamic_cast<TESModelTextureSwap*>(source);
    if (!other) {
        return;
    }

    clearSwaps();
    if (other->count) {
// NOTE: The original assumes storage is available for every source entry.
        swaps = new Swap1ED240Entry[other->count];
        count = other->count;
        for (unsigned i = 0; i < count; ++i) {
            swaps[i] = other->swaps[i];
        }
    }
}
