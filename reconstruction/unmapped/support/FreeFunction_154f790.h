// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function154f790, State_154f790, unknown, index, Output_154f790, values, Block_154f790, entries, g_state_154f790, g_enabled_154f790, g_primary_154f790, g_fallback_154f790, prepare_154f790, apply_154f790: GUESS(low)
#pragma once

struct State_154f790
{
    unsigned char unknown[80];
    unsigned char index;
};

struct Output_154f790
{
    void* unknown;
    unsigned* values;
};

struct Block_154f790
{
    float entries[16];
};

extern "C" {
    extern State_154f790* g_state_154f790;
    extern bool g_enabled_154f790;
    extern Block_154f790 g_primary_154f790;
    extern Block_154f790 g_fallback_154f790;
    void prepare_154f790(Block_154f790*, const void*);
    void apply_154f790(unsigned*, const Block_154f790*, const Block_154f790*);
}

void Function154f790(void*, Output_154f790* output, const void* input);
