// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5d83b0 ModelReferenceEffect::sub_140559580
// Adapted bodies: none.
#include "ModelReferenceEffect_5d83b0.h"

// Restores saved model reference effect state through a temporary load buffer and frees the saved buffer.
void ModelReferenceEffect::sub_140559580()
{
    if (savedDataB0.ptr00 != nullptr) {
        ModelLoadBuf loadBuf;
        InitModelLoadBuf(&savedDataB0, &loadBuf, 0u);

        ModelEffectFunctor functor(&loadBuf);
        if (!RunModelEffectVisitor(&state48, &functor)) {
            if (holderC8 != nullptr && holderC8->node18 != nullptr) {
                void* const target = holderC8->node18->GetEffectTarget();
                if (target != nullptr) {
                    ApplyModelLoadBuf(target, &loadBuf, g_modelEffectFloat);
                }
            }
        }
    }

    savedDataB0.Free();
}
