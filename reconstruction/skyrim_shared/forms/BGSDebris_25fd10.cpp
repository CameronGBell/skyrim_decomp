// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x25fd10 BGSDebris::Function25fd10
// Adapted bodies: none
#include "BGSDebris_25fd10.h"

// Removes a_model from models28 if present and releases it with flag 1.
void BGSDebris::Function25fd10(DebrisModel* a_model) {
    models28.Remove(a_model);
    if (a_model) {
        a_model->Release(1);
    }
}
