// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x57e180 MainMenu::sub_1408A41D0
// CI hash: 0x57e180 ?sub_1408A41D0@MainMenu@@QEAAXXZ
// Adapted bodies: none.
#include "MainMenu_57e180.h"

// Publish one action and release the temporary callback after assignment.
static inline void MainMenu57e180Bind(MainMenu& menu, MainMenu57e180Value& target, const char* name, unsigned action)
{
    MainMenu57e180Value callback;
    menu.movie->methods->makeFunction(menu.movie, &callback, &menu.handler, action);
    target.setMember(name, callback);
}

// Register menu callbacks on the movie object and notify it when the bindings are ready.
void MainMenu::sub_1408A41D0()
{
    if (!movie->methods->available(movie, g_mainMenu57e180Target))
        return;

    MainMenu57e180Value target;
    movie->methods->getVariable(movie, &target, g_mainMenu57e180Target);

    MainMenu57e180Bind(*this, target, g_mainMenu57e180Action0, 0);
    MainMenu57e180Bind(*this, target, g_mainMenu57e180Action1, 1);
    MainMenu57e180Bind(*this, target, g_mainMenu57e180Action2, 2);
    MainMenu57e180Bind(*this, target, g_mainMenu57e180Action3, 3);
    MainMenu57e180Bind(*this, target, g_mainMenu57e180Action4, 4);
    MainMenu57e180Bind(*this, target, g_mainMenu57e180Action5, 5);
    MainMenu57e180Bind(*this, target, g_mainMenu57e180Action6, 6);
    MainMenu57e180Bind(*this, target, g_mainMenu57e180Action9, 9);
    MainMenu57e180Bind(*this, target, g_mainMenu57e180Action7, 7);
    MainMenu57e180Bind(*this, target, g_mainMenu57e180Action8, 8);
    MainMenu57e180Bind(*this, target, g_mainMenu57e180Action10, 10);

    if (movie->methods->available(movie, g_mainMenu57e180Ready))
        movie->methods->invoke(movie, g_mainMenu57e180Ready, nullptr, nullptr, 0);
}
