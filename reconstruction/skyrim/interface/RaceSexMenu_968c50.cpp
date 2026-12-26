// Source exposure: mixed (the pinned image listing; declarations of skyrim/interface/Console_909ad0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// 0x968c50 RaceSexMenu::Accept
// CI hash: 0x968c50 ?Accept@RaceSexMenu@@UEAAXPEAVCallbackProcessor@@@Z
// IMenu, Accept: from skyrim/interface/IMenu.h, labelled there
// RaceSexMenu, ZoomPC, ChangeRace, ChangeSex, ChangeWeight, ChangePreset, ChangeHeadPreset, ChangeTintingMask, ConfirmDone, CallbackProcessor, Callback, MessageBoxMenu, PlayMenuSound, Process, g_playSoundName184ce08: from skyrim/interface/Console_909ad0.h, labelled there
// Function969b80: from unmapped/support/FreeFunction_969b80.h, labelled there
// a_processor: GUESS(low)
// Adapted bodies: none.
#include "RaceSexMenu_968c50.h"

// Registers the functions the movie of this menu calls.
void RaceSexMenu::Accept(CallbackProcessor* a_processor)
{
    a_processor->Process(g_playSoundName184ce08, MessageBoxMenu::PlayMenuSound);
    a_processor->Process(g_zoomPCName197eed8, ZoomPC);
    a_processor->Process(g_showVirtualKeyboardName197eee0, Function969360);
    a_processor->Process(g_changeNameName197eef8, Function969430);
    a_processor->Process(g_changeRaceName197ef08, ChangeRace);
    a_processor->Process(g_changeSexName197ef18, ChangeSex);
    a_processor->Process(g_changeWeightName197ef28, ChangeWeight);
    a_processor->Process(g_changeFaceDetailsName197ef38, Function969af0);
    // The merged unit of this function takes the arguments as a record view of its own.
    a_processor->Process(g_changeMorphName197ef50, reinterpret_cast<CallbackProcessor::Callback>(Function969b80));
    a_processor->Process(g_changeDoubleMorphName197ef60, Function969c10);
    a_processor->Process(g_changePresetName197ef78, ChangePreset);
    a_processor->Process(g_changeHeadPresetName197ef88, ChangeHeadPreset);
    a_processor->Process(g_changeHeadPartName197ee40, Function969ca0);
    a_processor->Process(g_changeHairColorPresetName197efa0, Function96a120);
    a_processor->Process(g_changeTintingMaskName197efb8, ChangeTintingMask);
    a_processor->Process(g_changeMaskName197efd0, Function96a320);
    a_processor->Process(g_changeMaskColorName197efe0, Function96a390);
    a_processor->Process(g_setAllowTextInputName197eff0, Function96a400);
    a_processor->Process(g_confirmDoneName197f008, ConfirmDone);
}
