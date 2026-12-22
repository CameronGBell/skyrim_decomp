// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona30740, Reporter_a30740, Callbacks_a30740, callbacks, slots, report, Transform_a30740, g_limit_a30740, g_scale_a30740, g_message_a30740: GUESS(low)
#pragma once

#include <cmath>

struct Reporter_a30740;
struct Callbacks_a30740 {
    void* slots[2];
    void (*report)(Reporter_a30740*, const char*, unsigned, unsigned);
};

struct Reporter_a30740 {
    const Callbacks_a30740* callbacks;
};

extern "C" float Transform_a30740(float value);
extern "C" const float g_limit_a30740;
extern "C" const float g_scale_a30740;
extern "C" const char g_message_a30740[];

float Functiona30740(Reporter_a30740* reporter, unsigned id, void*, float value);
