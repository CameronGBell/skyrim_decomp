// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function8f2b80, Sample8f2b80, Scale8f2b80, Measure8f2b80, g_first8f2b80, g_second8f2b80: GUESS(low)
#pragma once

extern "C" float Sample8f2b80(void* source, void* context);
extern "C" float Scale8f2b80(float sample, float first, float second);
extern "C" float Measure8f2b80(void* source, void* context);
extern "C" const float g_first8f2b80;
extern "C" const float g_second8f2b80;

float Function8f2b80(void* source, void* context);
