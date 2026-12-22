// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function146ed40, Context146ed40, Enabled146ed40, Default146ed40, g_three146ed40, g_five146ed40: GUESS(low)
#pragma once

extern "C" {
    void* Context146ed40();
    bool Enabled146ed40(void* context);
    const char* Default146ed40(unsigned id);
    extern const char g_three146ed40[];
    extern const char g_five146ed40[];
}

const char* Function146ed40(unsigned id);
