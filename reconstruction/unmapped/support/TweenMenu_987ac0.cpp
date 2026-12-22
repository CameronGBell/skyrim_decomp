// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x987ac0 TweenMenu::TweenMenu
// Adapted bodies: none
#include "TweenMenu_987ac0.h"

// Constructs the tween menu, initializes its embedded container, configures menu flags, and loads the movie.
TweenMenu::TweenMenu() : IMenu(), member30(), field48(0), field4C(0)
{
    menuFlags = 0xCC01u;
    g_tweenMovieLoader->LoadMovie(this, &movieView, g_tweenMovieName, 2u, 0.0f);
    depthPriority = 1u;
    flag18 = 0u;
}
