// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2e1180 TESObjectREFR::FinishLoadGame
// Adapted bodies: none.
#include "TESObjectREFR_2e1180.h"

// Reconcile saved reference flags, cell membership and animation state after loading.
void TESObjectREFR::FinishLoadGame(FinishLoadBuffer* buffer)
{
    finishLoadBase(buffer);
    const unsigned extraMask = finishLoadAsActor() ? 0xA6061840 : 0xA6021C40;
    if (buffer->changes & extraMask) {
        extras.finish(buffer);
    }

    if (!finishLoadAsActor()) {
        if (finishLoadTestBit(buffer->changes, 23)) {
            if (finishLoadFlagChanged()) {
// Recheck both flags before updating the change record.
                const bool saved = finishLoadState->hasChange(this, 0x400000);
                bool current = extras.hasFlag(8);
                if (saved) {
                    current = !current;
                }
                if (current) {
                    methods->addChange(this, 0x800000);
                } else {
                    methods->removeChange(this, 0x800000);
                }
                extras.setFlag(4);
                finishLoadRefresh();
                if (base && base->type == 0x1D) {
                    finishLoadRegistry->add(this);
                }
            } else {
                finishLoadClearFlag(4);
                finishLoadRefresh();
                if (base && base->type == 0x1D) {
                    finishLoadRegistry->remove(this);
                }
            }
        }

        if (finishLoadTeleportData()) {
            finishLoadReset(0, true);
            extras.detach(0);
            extras.clearAnimation();
            extras.clearPhysics();
        }
    }

    if (cell && finishLoadTestBit(buffer->changes, 26)) {
        unsigned handle;
        if ((handleFlags & 0x3FF) == 0) {
            handle = finishLoadNullHandle;
        } else {
            finishLoadMakeHandle(handle, this);
        }
        cell->track(handle);
    }

    if (!finishLoadTestBit(finishLoadState->flags, 1)) {
        if (flags & 0x820) {
            finishLoadUnload(false, false);
        } else if (!methods->getScene(this) && cell && cell->state == 7) {
            FinishLoadQueue* pending = finishLoadQueue;
            pending->schedule(this, finishLoadCellLoader->priority(cell, false), true);
        }
    }

    if (finishLoadTestBit(finishLoadState->flags, 1) && graph.active() &&
        !finishLoadTestBit(buffer->changes, 28)) {
        finishLoadDiscardChange(0x10000000);
        if (methods->shouldRevert(this)) {
            graph.revert();
        }
    }
}
