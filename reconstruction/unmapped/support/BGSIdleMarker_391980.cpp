// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x391980 BGSIdleMarker::Clone3D_1403331C0
// Adapted bodies: none.
#include "BGSIdleMarker_391980.h"

// Clone the idle marker 3D model when markers are visible, or create a named fade node otherwise.
IdleFadeNode* BGSIdleMarker::Clone3D_1403331C0(void* a_ref)
{
    (void)a_ref;
    IdleFadeNode* result;
    if (g_idleShowMarkers) {
        if (modelPath08.HasValue() != 0u) {
            result = CloneIdleMarkerModel(this, nullptr, IdleFixedString(), GetModelName(), 1.0f);
        } else {
            result = CloneIdleMarkerModel(this, nullptr, IdleFixedString(), g_idleDefaultMarkerModel, 1.0f);
        }
    } else {
        result = new IdleFadeNode();
        result->SetName(IdleFixedString(GetEditorID()));
    }
    return result;
}
