// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// get_weighted_random_float_41dae0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <cmath>

// get_weighted_random_float_41dae0: GUESS(low)
struct WeightedFloatEntry
{
    void* unk00;
    float value;  // 08
};

extern WeightedFloatEntry* g_weightedEntriesA[];

extern WeightedFloatEntry* g_weightedEntriesB[];

extern float g_weightedScaleA;

extern float g_weightedScaleB;

extern float g_weightedSpread;

extern "C" float get_weighted_random_float_41dae0(float weight, int index);
