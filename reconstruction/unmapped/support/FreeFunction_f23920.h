// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf23920, Ownerf23920, Poolf23920, prefix, storage, unknown, active, poolf23920, statef23920, Initializef23920, Releasef23920, FreeStoragef23920: GUESS(low)
#pragma once

struct Ownerf23920
{
    unsigned char prefix[0x60];
    void* storage;
    unsigned char unknown[8];
    bool active;
};

struct Poolf23920;
extern "C" Poolf23920 poolf23920;
extern "C" unsigned statef23920;
void Initializef23920(Poolf23920*, unsigned*);
void Releasef23920(Poolf23920*, void*, unsigned);

// noexcept: the target's exception data has a __std_terminate action covering this call.
inline void FreeStoragef23920(void* storage) noexcept
{
    if (statef23920 != 2)
        Initializef23920(&poolf23920, &statef23920);
    Releasef23920(&poolf23920, storage, 0);
}

void Functionf23920(Ownerf23920* owner);
