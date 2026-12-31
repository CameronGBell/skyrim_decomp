// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x41dae0 get_weighted_random_float_41dae0
// Adapted bodies: none
#include "FreeFunction_41dae0.h"

// Implements get_weighted_random_float_41dae0 matching the pinned binary behavior.
extern "C" float GetRandomFloatRange(float minValue, float maxValue);

extern "C" float get_weighted_random_float_41dae0(float weight, int index)
{
    float biased = g_weightedScaleB * g_weightedEntriesA[index]->value * weight + 1.0f;
    float scaled = g_weightedScaleA * g_weightedEntriesB[index]->value;
    float factor = biased * scaled;
    float lower = (1.0f - g_weightedSpread) * factor;
    float upper = (g_weightedSpread + 1.0f) * factor;

    return GetRandomFloatRange(lower, upper);
}
