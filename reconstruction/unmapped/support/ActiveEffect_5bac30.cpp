// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x5bac30 ActiveEffect::StopHitEffects
// Adapted bodies: none.

#include "ActiveEffect_5bac30.h"

namespace {

struct StopHitEffectVisitor final : ActiveHitEffectVisitor {
    ~StopHitEffectVisitor() override {}
    std::uint32_t Visit(void* a_item) override;
};

} // namespace

// Stops each active hit effect via a visitor and clears and frees the effect list.
void ActiveEffect::StopHitEffects()
{
    StopHitEffectVisitor visitor;
    ActiveHitEffectVisitor& visitorRef = visitor;
    std::uint32_t cont = 1;
    ActiveHitEffectList* node = hitEffects60;
    while (node) {
        if (node->next == nullptr && node->item == nullptr) {
            break;
        }
        if (cont != 1) {
            break;
        }
        cont = visitorRef.Visit(node->item);
        node = node->next;
    }

    if (hitEffects60) {
        hitEffects60->Clear();
        delete hitEffects60;
        hitEffects60 = nullptr;
    }
}
