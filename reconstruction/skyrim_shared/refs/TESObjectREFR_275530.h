// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// TESObjectREFR: GUESS(low) STANDIN; owner inferred from nearby named functions
// Function275530, Function2e7560, RefFloat275530, value, g_float207ae40: GUESS(low)
#pragma once
#include <cstdint>

struct RefFloat275530
{
    void* unknown00;
    float value;
};

extern float g_float207ae40;

class TESObjectREFR
{
public:
    RefFloat275530* Function2e7560();
    bool            Function275530(float a_delta, bool a_increase);
};
