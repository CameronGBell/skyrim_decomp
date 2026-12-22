// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7630a0, g_delay7630a0, g_interval7630a0, g_source7630a0, g_receiver7630a0, SetMode7630a0, Notify7630a0, Finish7630a0: GUESS(low)
#pragma once

extern "C" {
    extern float g_delay7630a0;
    extern const float g_interval7630a0;
    extern void* g_source7630a0;
    extern void* g_receiver7630a0;
    void SetMode7630a0(void* source, unsigned mode, bool enabled);
    void Notify7630a0(void* receiver, unsigned event);
    void Finish7630a0();
}

void Function7630a0();
