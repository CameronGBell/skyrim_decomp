// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x97d860 StatsMenu::sub_1408C6050
// Adapted bodies: none.
#include "StatsMenu_97d860.h"

#include <math.h>

// Send the wrapped angle in degrees to the menu movie.
void StatsMenu::sub_1408C6050()
{
    if (movie) {
        StatsMenuArguments args;
        float degrees = 360.0f - angle() * 57.2957763671875f;
        if (degrees > 360.0f)
            degrees = fmodf(degrees, 360.0f);
        else if (degrees < 0.0f)
            degrees = fmodf(degrees, 360.0f) + 360.0f;

        double value = degrees;
        args.append(StatsMenuValue(value));
        movie->submit(g_StatsMenuMethod, &args);
    }
}
