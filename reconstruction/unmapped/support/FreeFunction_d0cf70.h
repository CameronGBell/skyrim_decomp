// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond0cf70, Source_d0cf70, Selection_d0cf70, Default_d0cf70, Override_d0cf70, unknown, fallback, value, preferred, GetKey_d0cf70, Lookup_d0cf70: GUESS(low)
#pragma once

struct Default_d0cf70 {
    void* unknown[2];
    void* value;
};

struct Source_d0cf70 {
    void* unknown[30];
    Default_d0cf70* fallback;
};

struct Override_d0cf70 {
    void* unknown[3];
    void* value;
};

struct Selection_d0cf70 {
    void* unknown;
    Override_d0cf70* preferred;
};

extern "C" void* GetKey_d0cf70(Source_d0cf70* source);
extern "C" void* Lookup_d0cf70(Override_d0cf70* preferred, void* key);

void** Functiond0cf70(Selection_d0cf70* selection, Source_d0cf70* source);
