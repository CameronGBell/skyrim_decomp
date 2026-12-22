// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x1d61a0 TESObjectREFR::ClearDestruction
// Adapted bodies: none.
#include "TESObjectREFR_1d61a0.h"

// Reset damage, restore the visible object and notify listeners of the change.
void TESObjectREFR::ClearDestruction()
{
    if (!canBreak() || extra.health() == TESObjectREFRFullHealth) {
        return;
    }

    extra.resetHealth();
    if (isDamaged()) {
        setDamaged(false);
    }

    if (extra.destruction()) {
        extra.resetDestruction();
        if (dispatch->getNode(this)) {
            bool wasClear = !(TESObjectREFRState_tls_0x670 & 1);
            TESObjectREFRState_tls_0x670 |= 1;
            detach(false, true);
            if (!wasClear) {
                TESObjectREFRState_tls_0x670 |= 1;
            } else {
                TESObjectREFRState_tls_0x670 &= ~1u;
            }

            TESObjectREFRRefresh(TESObjectREFRWorld, this, cell, 0, false, nullptr);
            if (dispatch->getNode(this)) {
                auto node = dispatch->getNode(this);
                if (node) {
                    auto geometry = node->dispatch->geometry(node);
                    if (geometry) {
                        auto material = geometry->dispatch->material(geometry);
                        if (material) {
                            material->flags |= 0x4000;
                            material->opacity = 1.0f;
                        }
                    }
                }
                TESObjectREFRUpdate(node, true, true, 0);
            }
        }
    } else if (dispatch->getNode(this)) {
        TESObjectREFRRestore(sceneNode(), false);
    }

// NOTE: The link lookup and handle creation both take an output slot.
    unsigned handle;
    if (!*getLink(&handle) && hasLink()) {
        resetLink();
    }

    handle = makeHandle(handle);
    TESObjectREFREnqueue(TESObjectREFRQueue(), handle);
    TESObjectREFRNotify(TESObjectREFRManagers->events, this);
}
