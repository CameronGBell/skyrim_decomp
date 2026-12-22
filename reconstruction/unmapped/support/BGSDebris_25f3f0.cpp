// 0x25f3f0 BGSDebris::ClearData
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "BGSDebris_25f3f0.h"

// Destroys every debris model entry and clears the BGSDebris model list.
void BGSDebris::ClearData() {
    while (!models28.Empty()) {
        DebrisModel* model = models28.item00;
        if (model) {
            delete model;
        }
        models28.PopFront();
    }
}
