// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x421ab0 TESForm::Function421ab0
// Adapted bodies: none
#include "TESForm_421ab0.h"

// Remaps a_val using g_rangeFrom20770b0, g_rangeEnd2077128, and g_scale20aab80, doubles it when HasKeyword matches BGSDefaultObjectManager::unkA10, and clamps at 0.0f.
float TESForm::Function421ab0(float a_val, const TESForm* a_form)
{
    float span;
    float origin;
    if (g_rangeFrom20770b0 && g_rangeEnd2077128) {
        float from = g_rangeFrom20770b0->value;
        float to = g_rangeEnd2077128->value;
        origin = from;
        span = to - from;
        if (span == 0.0f) {
            span = 1.0f;
        }
    } else {
        origin = 1.0f;
        span = 1.0f;
    }

    float scaled = (a_val - origin) / span * (g_scale20aab80 - 1.0f) + 1.0f;

    static BGSDefaultObjectManager manager;
    if (manager.unkCFE && manager.unkA10 && a_form && a_form->keywordForm.HasKeyword(manager.unkA10)) {
        scaled += scaled;
    }

    return scaled > 0.0f ? scaled : 0.0f;
}
