// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AsParticleEffect: GUESS(low)
// 0x784cc0 ProcessLists::Function784cc0
// Adapted bodies: none
#include "ProcessLists_784cc0.h"

// The effect as a particle effect, or null.
static inline BSTempEffectParticle* AsParticleEffect(BSTempEffect* const& a_effect)
{
    return a_effect->GetType() == TEMP_EFFECT_TYPE::kParticle ? static_cast<BSTempEffectParticle*>(a_effect) : nullptr;
}

// Hides the particle effects that were made on a node and gives them to the garbage collector.
void ProcessLists::Function784cc0(NiAVObject* a_node)
{
    BSSpinLockGuard guard(globalEffectsLock);
    if (a_node && globalTempEffects.QSize() != 0) {
        BSTempEffectArray::Iterator item = globalTempEffects.Begin();
        while (globalTempEffects.End() != item) {
            BSTempEffect* const         effect = (*item).get();
            BSTempEffectParticle* const particle = AsParticleEffect(effect);
            if (particle && particle->spawnNode.get() == a_node) {
                if (particle->particleObject) {
                    particle->particleObject->flags |= NiAVObject::kHidden;
                }
                particle->cell = nullptr;
                item = globalTempEffects.RemoveToGarbage(item, effect);
            } else {
                ++item;
            }
        }
    }
}
