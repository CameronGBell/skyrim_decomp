// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x651300 Main::MainLoop
// Adapted bodies: none.
#include "Main_651300.h"

// Pump window messages and suspend updates while the game is in the background.
int Main::MainLoop(void* instance, void*, char* command, int)
{
    MainInstance = instance;
    MainCommand = command;
    if (MainPrepare() && MainInitialize()) {
        MainConfigure(MainStartupMode);
        MainMessage message{};
        bool suspended = false;
        void* window = MainCurrent->window;
        for (;;) {
            while (MainPeekMessage(&message, nullptr, 0, 0, 1)) {
                MainTranslateMessage(&message);
                MainDispatchMessage(&message);
            }

            if (MainForegroundWindow() != window && !MainSettings->background &&
                !MainSettings->inactive && !MainOverride && !MainRunInBackground) {
                if (!suspended) {
                    suspended = true;
                    MainFocusEvent lost{ nullptr, 3 };
                    MainEvents->notify(&lost, 0);
                    MainSuspendRenderer(MainRenderer);
                    MainSuspendAudio(MainAudio);
                }
                MainSleep(50);
            } else {
                MainUpdate(MainCurrent);
                if (suspended) {
                    suspended = false;
                    MainFocusEvent gained{ nullptr, 4 };
                    MainEvents->notify(&gained, 0);
                }
            }

            if (MainCurrent->quit) {
                break;
            }
            if (MainCurrent->refresh) {
                MainRefresh(MainCurrent);
            }
        }
        MainShutdown();
    }
    return 0;
}
