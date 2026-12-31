// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and, via the included headers, community declarations, CrashLogger PDB names, and sibling sources).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// 0xb27cd0 hkbHandIkControlsModifier_b111f0::CopyHands
// Adapted bodies: none.
#include "hkbHandIkControlsModifier_b111f0_b27cd0.h"

// Copy each enabled hand's controls to both tracks, clearing the position for zero weight.
void hkbHandIkControlsModifier_b111f0::CopyHands(hkbGeneratorOutput& a_output) const
{
    const int count = unk50._size;
    for (int i = 0; i < count; ++i) {
        const int first = unk50._data[i].index + 13;
        const int second = unk50._data[i].index + 17;
        if (unk50._data[i].enabled) {
            auto* primary = static_cast<HandControl_b27cd0*>(Track_aeb9c0(a_output.tracks, first).data);
            auto* secondary = static_cast<HandControl_b27cd0*>(Track_aeb9c0(a_output.tracks, second).data);
            *primary = unk50._data[i].control;
            *secondary = unk50._data[i].control;
            if (unk50._data[i].control.weight == 0.0f) {
                // Clear all four lanes on both tracks.
                primary->position.quad = _mm_setzero_ps();
                secondary->position.quad = _mm_setzero_ps();  // Also clear the secondary vector.
            } else {
                primary->position.quad.m128_f32[3] = 1.0f;
                secondary->position.quad.m128_f32[3] = 1.0f;
            }
            a_output.tracks->GetHeaders()[first].weight = 1.0f;
            a_output.tracks->GetHeaders()[second].weight = 1.0f;
        }
    }
}
