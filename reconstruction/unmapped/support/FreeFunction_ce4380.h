// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionce4380, QueryFreq_ce4380, kScale_ce4380, gScale_ce4380, gInvScale_ce4380: GUESS(low)
#pragma once

#include <cstdint>

extern const float kScale_ce4380;
extern float gScale_ce4380;
extern float gInvScale_ce4380;

extern "C" __declspec(dllimport) int __stdcall QueryFreq_ce4380(std::int64_t* a_freq);

void Functionce4380();
