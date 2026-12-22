// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x654480 Main::MainLoop
// Adapted bodies: none.
#include "Main_654480.h"

// Pump window messages and pause frame processing while the window is inactive.
void Main::MainLoop()
{
    MainMessage message{};
    bool suspended = false;
    auto* window = g_mainLoop->window;

    for (;;) {
        while (MainPeek(&message, nullptr, 0, 0, 1)) {
            MainTranslate(&message);
            MainDispatch(&message);
        }

        if (MainForeground() != window && !g_mainSettings->runInactive &&
            !g_mainSettings->runMinimized && !g_mainOverride && !g_mainBackground) {
            if (!suspended) {
                MainFocusEvent lost{nullptr, 3};
                suspended = true;
                g_mainDispatcher->table->send(g_mainDispatcher, &lost, 0);
                MainSuspendRender(g_mainRenderer);
                MainSuspendAudio(g_mainAudio);
            }
            MainSleep(50);
        } else {
            MainTick(g_mainLoop);
            if (suspended) {
                MainFocusEvent gained{nullptr, 4};
                suspended = false;
                g_mainDispatcher->table->send(g_mainDispatcher, &gained, 0);
            }
        }

        if (g_mainLoop->quit) {
            break;
        }
        if (g_mainLoop->pending) {
            MainUpdate(g_mainLoop);
        }
    }
}
