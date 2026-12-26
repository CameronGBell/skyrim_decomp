// Source exposure: mixed (the pinned image listing and its run-time type information; declarations of skyrim/interface/Console_909ad0.h, skyrim/interface/IMenu.h and skyrim/interface/UISaveLoadManager_990820.h, labelled there, of whose CommonLibSSE-NG declarations no text stands in this file).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// 0x958690 MainMenu::Accept
// MainMenu: EXE_RTTI; partial view with only what the function here uses, its own members are left out; MainMenu_957e10.h has the whole class over the IMenu of IMenu_929240.h, which cannot stand beside the IMenu that Console_909ad0.h includes
// MainMenu::New, MainMenu::QuitToDesktop, MainMenu::ContinueLastSavedGame, MainMenu::StartNewGame, MainMenu::EndPressStartState, MainMenu::OnDisabledLoadPress, MainMenu::FadeOutStarted, MainMenu::OpenCreditsMenu, MainMenu::DoLoadDLCPlugins, MainMenu::OpenMarketplace: GUESS(low); named after the text each callback is registered under
// MainMenu::Help, MainMenu::DoDeleteSaveUISanityCheck, MainMenu::ActivateJoyConStrapInstruction, MainMenu::ChangeUser, MainMenu::Mod, MainMenu::CreationClub, MainMenu::DownloadAll, MainMenu::Sky10DLCPressed, MainMenu::OnPS5DataTransfer, MainMenu::OnOunceDataTransfer, MainMenu::FirstTimeOunceDataTransferCheck, MainMenu::MyLog: GUESS(low); named after the text each callback is registered under
// kText_1b5ae78, kText_197b874, kText_197b878, kText_197b888, kText_197b8a0, kText_197b8b0, kText_197b8c8, kText_197b8e0, kText_197b8f0, kText_197b900, kText_197b918, kText_197b920, kText_197b930, kText_197b938, kText_197b958, kText_197b978, kText_197b984, kText_197b988, kText_197b998, kText_197b9a8, kText_197b9b8, kText_197b9d0, kText_197b9e8, kText_19769f0: GUESS(low); the address of the text
// IMenu, Accept: from skyrim/interface/IMenu.h, labelled there
// CallbackProcessor, FxDelegateArgs, MessageBoxMenu, PlayMenuSound, Process: from skyrim/interface/Console_909ad0.h, labelled there
// RegisterCallbacks, g_uiSaveLoadManager31e0140: from skyrim/interface/UISaveLoadManager_990820.h, labelled there
// MainMenu::Function958de0, MainMenu::Function959310: from skyrim/interface/MainMenu_958de0.h and skyrim/interface/MainMenu_959310.h, labelled there
// a_processor, a_params: GUESS(low)
#pragma once

#include "Console_909ad0.h"
#include "IMenu.h"
#include "UISaveLoadManager_990820.h"

// The names the movie uses.
extern const char kText_1b5ae78[];  // 0x1b5ae78
extern const char kText_197b874[];  // 0x197b874
extern const char kText_197b878[];  // 0x197b878
extern const char kText_197b888[];  // 0x197b888
extern const char kText_197b8a0[];  // 0x197b8a0
extern const char kText_197b8b0[];  // 0x197b8b0
extern const char kText_197b8c8[];  // 0x197b8c8
extern const char kText_197b8e0[];  // 0x197b8e0
extern const char kText_197b8f0[];  // 0x197b8f0
extern const char kText_197b900[];  // 0x197b900
extern const char kText_197b918[];  // 0x197b918
extern const char kText_197b920[];  // 0x197b920
extern const char kText_197b930[];  // 0x197b930
extern const char kText_197b938[];  // 0x197b938
extern const char kText_197b958[];  // 0x197b958
extern const char kText_197b978[];  // 0x197b978
extern const char kText_197b984[];  // 0x197b984
extern const char kText_197b988[];  // 0x197b988
extern const char kText_197b998[];  // 0x197b998
extern const char kText_197b9a8[];  // 0x197b9a8
extern const char kText_197b9b8[];  // 0x197b9b8
extern const char kText_197b9d0[];  // 0x197b9d0
extern const char kText_197b9e8[];  // 0x197b9e8
extern const char kText_19769f0[];  // 0x19769f0

class MainMenu : public IMenu
{
public:
    // Registers the functions the movie of this menu calls.
    void Accept(CallbackProcessor* a_processor) override;  // 01

    // What the movie calls, under the type the processor takes. Where a merged unit holds the body under another name or type,
    // the line names its header.
    static void Function958de0(const FxDelegateArgs& a_params);  // callee at 0x958de0, declared only
    static void New(const FxDelegateArgs& a_params);  // callee at 0x958f70, declared only
    static void QuitToDesktop(const FxDelegateArgs& a_params);  // callee at 0x959270, declared only; MainMenu_959270.h has it as void Function959270()
    static void ContinueLastSavedGame(const FxDelegateArgs& a_params);  // callee at 0x9590f0, declared only; unmapped/support/FreeFunction_9590f0.h has it as void Function9590f0()
    static void StartNewGame(const FxDelegateArgs& a_params);  // callee at 0x959160, declared only
    static void EndPressStartState(const FxDelegateArgs& a_params);  // callee at 0x959290, declared only; MainMenu_959290.h has it as void Function959290()
    static void OnDisabledLoadPress(const FxDelegateArgs& a_params);  // callee at 0x9592d0, declared only; unmapped/support/Obj9592d0.h has it as void Function9592d0()
    static void FadeOutStarted(const FxDelegateArgs& a_params);  // callee at 0x9590e0, declared only; MainMenu_9590e0.h has it as void Function9590e0()
    static void OpenCreditsMenu(const FxDelegateArgs& a_params);  // callee at 0x9592e0, declared only; MainMenu_9592e0.h has it as void Function9592e0()
    static void DoLoadDLCPlugins(const FxDelegateArgs& a_params);  // callee at 0x959770, declared only
    static void Function959310(const FxDelegateArgs& a_params);  // callee at 0x959310, declared only
    static void OpenMarketplace(const FxDelegateArgs& a_params);  // callee at 0x959760, declared only; unmapped/support/Obj959760.h has it as void Function959760()
    static void Help(const FxDelegateArgs& a_params);  // callee at 0x9598b0, declared only; unmapped/support/Obj9598b0.h has it as void Function9598b0()
    static void DoDeleteSaveUISanityCheck(const FxDelegateArgs& a_params);  // callee at 0x9598c0, declared only
    static void ActivateJoyConStrapInstruction(const FxDelegateArgs& a_params);  // callee at 0x959f10, declared only; unmapped/support/Obj959f10.h has it as void Function959f10()
    static void ChangeUser(const FxDelegateArgs& a_params);  // callee at 0x959af0, declared only; unmapped/support/Obj959af0.h has it as PtrA959af0* Function959af0()
    static void Mod(const FxDelegateArgs& a_params);  // callee at 0x959b20, declared only; unmapped/support/Obj959b20.h has it as void Function959b20()
    static void CreationClub(const FxDelegateArgs& a_params);  // callee at 0x959e40, declared only; unmapped/support/Obj959e40.h has it as void Function959e40()
    static void DownloadAll(const FxDelegateArgs& a_params);  // callee at 0x959e80, declared only; unmapped/support/FreeFunction_959e80.h has it as void Function959e80()
    static void Sky10DLCPressed(const FxDelegateArgs& a_params);  // callee at 0x959ea0, declared only; unmapped/support/FreeFunction_959ea0.h has it as void Function959ea0()
    static void OnPS5DataTransfer(const FxDelegateArgs& a_params);  // callee at 0x959f00, declared only; unmapped/support/Obj959f00.h has it as void Function959f00()
    static void OnOunceDataTransfer(const FxDelegateArgs& a_params);  // callee at 0x959f20, declared only; unmapped/support/Obj959f20.h has it as void Function959f20()
    static void FirstTimeOunceDataTransferCheck(const FxDelegateArgs& a_params);  // callee at 0x959f30, declared only; unmapped/support/Obj959f30.h has it as void Function959f30()
    static void MyLog(const FxDelegateArgs& a_params);  // callee at 0x959f80, declared only; unmapped/support/Obj959f80.h has it as void Function959f80()
};
