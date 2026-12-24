// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function9a8790, Context_9a8790, Settings_9a8790, unknown, settings, value, g_manager_9a8790, g_enabled_9a8790, g_source_9a8790, g_sink_9a8790, select_9a8790, update_9a8790, configure_9a8790, finish_9a8790: GUESS(low)
#pragma once

struct Settings_9a8790 {
    unsigned char unknown[0x28];
    double value;
};

struct Context_9a8790 {
    unsigned char unknown[0x28];
    Settings_9a8790* settings;
};

extern "C" {
extern void* g_manager_9a8790;
extern bool g_enabled_9a8790;
extern Context_9a8790* g_source_9a8790;
extern void* g_sink_9a8790;
void select_9a8790(void*, unsigned);
void update_9a8790(void*);
void configure_9a8790(void*, Settings_9a8790**, unsigned, unsigned);
void finish_9a8790(void*);
}

extern "C" void Function9a8790(Context_9a8790* context);  // compared: 0x9a8790
