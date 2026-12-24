// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2e9340 TESObjectREFR::DetachHavok
// Adapted bodies: none.
#include "TESObjectREFR_2e9340.h"

// Detach active physics and remove the reference from its cell listener when applicable.
bool TESObjectREFR::DetachHavok()
{
    bool detached = false;
// NOTE: The initial type check assumes a valid base object.
    const bool special = base->isSpecial() &&
        (ops->isWater(this) || (base && base->isSpecial() && base->ops->requiresDetach(base)));
    if (special || attached()) {
        g_refrDetachManager->setBusy(true);
        auto* node = ops->getNode(this);
        if (special) {
            detachSpecial();
            if (!attached()) {
// NOTE: Special references require a node on this path.
                node->detach(true, false);
            }
        }
        if (attached()) {
            if (auto* entry = extras.find(0xB4)) {
                extras.remove(entry, true);
            }
            if (node) {
                detachNode();
                node->detach(true, false);
                detached = true;
            }
            {
                RefrDetachScope scope;
                if (data && data->attachment) {
                    auto* old = data->attachment;
                    data->attachment = nullptr;
// Dispose only after the last owner releases the attachment.
                    if (!_InterlockedDecrement(&old->count)) {
                        old->ops->dispose(old);
                    }
                }
            }
            if (base && cell && base->kind == 0x10) {
                RefrDetachHold hold(this);
                auto* listener = cell->world()->listener;
                listener->removeReference(&hold.ref);
                listener->updateReference(&hold.ref, true);
            }
            if (data) {
                data->flags &= ~1;
            }
        }
        if (ops->isWater(this)) {
            extras.clearFirst(nullptr);
            extras.clearSecond(nullptr);
        }
        g_refrDetachManager->setBusy(false);
    }
    return detached;
}
