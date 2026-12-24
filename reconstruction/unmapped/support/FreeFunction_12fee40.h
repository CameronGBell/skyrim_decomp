// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12fee40, g_index12fee40, g_name12fee40, isSet12fee40, active12fee40, count12fee40, begin12fee40, select12fee40, end12fee40, finish12fee40: GUESS(low)
#pragma once

extern "C" {
    extern int g_index12fee40;
    extern const char g_name12fee40[];
    bool isSet12fee40(int index, int mode);
    bool active12fee40();
    int count12fee40(int index);
    void begin12fee40(int channel, const char* name);
    bool select12fee40(int channel, int index);
    void end12fee40(int channel, const char* name);
    void finish12fee40(void* context);
}

void Function12fee40(void* context);
