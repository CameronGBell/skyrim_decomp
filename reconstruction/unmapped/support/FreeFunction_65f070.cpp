// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x65f070 Function65f070
// CI hash: 0x65f070 ?Function65f070@@YAXI@Z
// Adapted bodies: none.
// sub_140D293F0: CRASHLOGGER_PDB(59818@2026.10.24); declared in bscore/IOManager_fc2bb0.h
// Function63bfa0, BGSMoviePlayer, Function644660, unkA4, Functionfc70d0, Functionfc7090, Functionec1a80, Function196be0, g_uiMessageQueue21a05c0, g_interfaceStrings21a05c8, AddMessage, consoleNativeUIMenu, UI_MESSAGE_TYPE, kHide, kShow, BSWin32SystemUtility, GetProcessUtility, Function1599460, Functioncf98d0: from unmapped/support/FreeFunction_63bfa0.h, skyrim_shared/quest/BGSMoviePlayer_644660.h, bscore/IOManager_fc2bb0.h, unmapped/support/FreeFunction_ec1a80.h, unmapped/support/FreeFunction_196be0.h, skyrim/interface/UIMessageQueue.h, bsinput/BSWin32SystemUtility_1598ef0.h, bsinput/BSInputDeviceManager_cf98d0.h, labelled there
#include "FreeFunction_65f070.h"

// Reacts to an event number: 2 shows the console's native menu, 3 hides it again, 4 calls the managers one after the other
// and lets go of one global object (guess: the shutdown), 5 and 6 each hand over to one function. Any other number does nothing.
void Function65f070(std::uint32_t a_event)
{
    switch (a_event) {
    case 6:
        Function60f790();
        break;
    case 5:
        Function60f860();
        break;
    case 4:
        Function63bfa0();
        BGSMoviePlayer::Function644660();
        while (g_ioManager331f570 && g_ioManager331f570->unkA4) {
            g_ioManager331f570->Functionfc70d0();
        }
        BSAudioManager::Functioncca610()->Functionccae20();
        GetAchievementManager()->Slot03();
        GetSaveDataSystemUtility()->Slot04();
        Function60e7f0();
        if (g_object3220a98) {
            Functionec1a80(g_object3220a98);
            g_object3220a98 = nullptr;
        }
        if (g_ioManager331f570) {
            g_ioManager331f570->Functionfc7090();
        }
        if (g_thread219e5e8) {
            Function196be0(g_thread219e5e8);
        }
        if (g_ioManager331f570) {
            g_ioManager331f570->sub_140D293F0();
        }
        BSWin32TaskletManager::GetSingleton()->Slot02();
        Function3fd7e0();
        BSBatchRenderer::Function1561200();
        Functionece630();
        g_object3331f40.Function10108b0();
        break;
    case 3:
        if (!g_suppressHideMessage3230529) {
            if (g_uiMessageQueue21a05c0 && g_interfaceStrings21a05c8) {
                g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->consoleNativeUIMenu, UI_MESSAGE_TYPE::kHide, nullptr);
            }
        }
        BSWin32SystemUtility::GetProcessUtility()->Function1599460(false);
        if (g_inputDeviceManager3204b30) {
            g_inputDeviceManager3204b30->Functioncf98d0();
        }
        break;
    case 2:
        if (g_uiMessageQueue21a05c0 && g_interfaceStrings21a05c8) {
            g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->consoleNativeUIMenu, UI_MESSAGE_TYPE::kShow, nullptr);
        }
        BSWin32SystemUtility::GetProcessUtility()->Function1599460(true);
        break;
    }
}
