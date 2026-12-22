// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionfcc500, g_statefcc500, g_managerfcc500, Initializefcc500, Releasefcc500, Managerfcc500, stored: GUESS(low)
#pragma once

struct Managerfcc500;
extern "C" {
    extern unsigned g_statefcc500;
    extern Managerfcc500 g_managerfcc500;
}
void Initializefcc500(Managerfcc500* manager, unsigned* state);
void Releasefcc500(Managerfcc500* manager, void* item, bool dispose);

struct Functionfcc500
{
    void* stored;
    ~Functionfcc500();
};
