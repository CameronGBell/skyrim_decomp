// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x275530 TESObjectREFR::Function275530
#include "TESObjectREFR_275530.h"

bool TESObjectREFR::Function275530(float a_delta, bool a_increase)
{
    if (RefFloat275530* state = Function2e7560()) {
        float cur = state->value;
        if (a_increase) {
            if (!(cur >= 1.0f)) {
                if (!(cur >= 0.0f)) {
                    state->value = 0.0f;
                }
                float scale = g_float207ae40;
                float next = (scale * a_delta) / scale + state->value;
                cur = (next < 1.0f) ? next : 1.0f;
                state->value = cur;
            }
            return cur >= 1.0f;
        } else {
            if (cur > 0.0f) {
                float scale = g_float207ae40;
                float next = cur - (scale * a_delta) / scale;
                cur = (next > 0.0f) ? next : 0.0f;
                state->value = cur;
            }
            return !(cur > 0.0f);
        }
    }
    return true;
}
