// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function8c67a0, Out8c67a0, g_val8c67a0, x, y: GUESS(low) STANDIN
#pragma once

struct Out8c67a0
{
    float x;
    float y;
};

extern float g_val8c67a0;

// Stores a global float and 1.0f into the two-float output structure.
void Function8c67a0(Out8c67a0* a_out);
