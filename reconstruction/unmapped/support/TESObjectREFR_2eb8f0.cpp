// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x2eb8f0 TESObjectREFR::sub_1402913C0
// Adapted bodies: none.
#include "TESObjectREFR_2eb8f0.h"

// Replace the loaded node under the reference lock and refresh its enchantment effect.
void TESObjectREFR::sub_1402913C0(void* node)
{
    if (!lock.TryLock()) {
        return;
    }
    PrepareNode(node);
    if (!node) {
        if (base == g_TESObjectREFRFirst) {
            extras.ClearFirst(false);
        } else if (base == g_TESObjectREFRSecond) {
            extras.ClearSecond(false);
        }
    }

// The active thread's node takes precedence over the stored one.
    void* previous = this == TESObjectREFRActive_tls_0x5f8 ?
        TESObjectREFRNode_tls_0x5f0 : (loaded ? loaded->node : nullptr);
    if (previous && previous != node) {
        if (TESObjectREFRShouldQueue()) {
            g_TESObjectREFRQueue->QueueDetach(this);
        } else {
            methods->detach(this);
        }
    }
    ReplaceNode(node);
    if (TESObjectREFRShouldQueue()) {
        g_TESObjectREFRQueue->QueueEffect(this);
    } else if (methods->currentNode(this)) {
        auto* enchantment = base->FindEnchantment(&extras);
        if (enchantment && (!enchantment->methods->chargeMode(enchantment) || extras.Charge() != 0.0f)) {
            if (auto* effect = enchantment->FindEffect()) {
                void* shader = effect->art ? effect->art->shader : effect->shader;
                if (shader) {
                    ApplyShader(shader, g_TESObjectREFRDuration, nullptr, false, false, nullptr, false);
                }
            }
        }
    }
    lock.Unlock();
}
