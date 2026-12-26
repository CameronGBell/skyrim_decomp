// Source exposure: mixed (the pinned image listing and its run-time type information; declarations of skyrim/interface/Console_909ad0.h, skyrim/interface/IMenu.h and skyrim/interface/UISaveLoadManager_990820.h, labelled there, of whose CommonLibSSE-NG declarations no text stands in this file).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// 0x958690 MainMenu::Accept
// CI hash: 0x958690 ?Accept@MainMenu@@UEAAXPEAVCallbackProcessor@@@Z
// IMenu, Accept: from skyrim/interface/IMenu.h, labelled there
// CallbackProcessor, MessageBoxMenu, PlayMenuSound, Process, g_playSoundName184ce08: from skyrim/interface/Console_909ad0.h, labelled there
// RegisterCallbacks, g_uiSaveLoadManager31e0140: from skyrim/interface/UISaveLoadManager_990820.h, labelled there
// a_processor: GUESS(low)
// Adapted bodies: none.
#include "MainMenu_958690.h"

// Registers the functions the movie of this menu calls.
void MainMenu::Accept(CallbackProcessor* a_processor)
{
    a_processor->Process(kText_1b5ae78, Function958de0);
    a_processor->Process(kText_197b874, New);
    a_processor->Process(kText_197b878, Function959270);
    g_uiSaveLoadManager31e0140->RegisterCallbacks(a_processor);
    a_processor->Process(kText_197b888, Function9590f0);
    a_processor->Process(kText_197b8a0, MainMenu_959160::BeginNewGame);
    a_processor->Process(kText_197b8b0, Function959290);
    a_processor->Process(kText_197b8c8, Obj9592d0::Function9592d0);
    a_processor->Process(kText_197b8e0, Function9590e0);
    a_processor->Process(g_playSoundName184ce08, MessageBoxMenu::PlayMenuSound);
    a_processor->Process(kText_197b8f0, Function9592e0);
    a_processor->Process(kText_197b900, DoLoadDLCPlugins);
    a_processor->Process(kText_197b918, Function959310);
    a_processor->Process(kText_197b920, Obj959760::Function959760);
    a_processor->Process(kText_197b930, Obj9598b0::Function9598b0);
    a_processor->Process(kText_197b938, DoDeleteSaveUISanityCheck);
    a_processor->Process(kText_197b958, Obj959f10::Function959f10);
    a_processor->Process(kText_197b978, Obj959af0::Function959af0);
    a_processor->Process(kText_197b984, Obj959b20::Function959b20);
    a_processor->Process(kText_197b988, Obj959e40::Function959e40);
    a_processor->Process(kText_197b998, Function959e80);
    a_processor->Process(kText_197b9a8, Function959ea0);
    a_processor->Process(kText_197b9b8, Obj959f00::Function959f00);
    a_processor->Process(kText_197b9d0, Obj959f20::Function959f20);
    a_processor->Process(kText_197b9e8, Obj959f30::Function959f30);
    a_processor->Process(kText_19769f0, Obj959f80::Function959f80);
}
