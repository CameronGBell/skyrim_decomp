// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6553f0 Main::sub_1405AFF90
// CI hash: 0x6553f0 ?sub_1405AFF90@Main@@QEAAXXZ
// Adapted bodies: none.
#include "Main_6553f0.h"

// Configure the audio manager from the current settings and cap its limit at 255.
void Main::sub_1405AFF90()
{
    MainSettings settings;
    settings.device.MainCopy(MainDevice(g_mainDevice));
    settings.window = window;
    settings.enabled = !g_mainDisabled;
    settings.mode = g_mainMode;
    settings.option14 = g_mainOption14;
    settings.option18 = g_mainOption18;
    settings.option20 = g_mainOption20;
    settings.option1C = g_mainOption1C;
    settings.option24 = g_mainOption24;
    settings.scale = g_mainScale;
    settings.path.MainMove(MainString(g_mainPath));
    settings.context = MainContext();
    settings.callbackA = MainCallbackA;
    settings.callbackB = MainCallbackB;
    settings.callbackC = MainCallbackC;

    MainStartAudio();
    MainGetAudio()->MainConfigure(settings);
    unsigned limit = g_mainLimit;
    MainAudio* audio = MainGetAudio();
    audio->limit = limit < 255 ? limit : 255;
}
