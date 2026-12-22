// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionce3e00, Bufferce3e00, data, active, Poolce3e00, g_poolce3e00, g_statece3e00, Initializece3e00, Releasece3e00, ReleaseStoragece3e00, unknown: GUESS(low)
#pragma once

struct Bufferce3e00 {
    void* data;
    unsigned char unknown[0x30];
    bool active;
};

struct Poolce3e00;
extern "C" {
    extern Poolce3e00 g_poolce3e00;
    extern unsigned g_statece3e00;
}
void Initializece3e00(Poolce3e00* pool, unsigned* state);
void Releasece3e00(Poolce3e00* pool, void* data, unsigned flags);

// noexcept: The target's exception data has a __std_terminate state covering the pool calls.
inline void ReleaseStoragece3e00(void* data) noexcept
{
    if (g_statece3e00 != 2)
        Initializece3e00(&g_poolce3e00, &g_statece3e00);
    Releasece3e00(&g_poolce3e00, data, 0);
}

void Functionce3e00(Bufferce3e00* buffer);
