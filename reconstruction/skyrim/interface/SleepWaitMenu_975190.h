// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; the merged unit Console_909ad0; community headers; CrashLogger names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SleepWaitMenu, FavoritesMenu, MessageBoxMenu: EXE_RTTI; partial views with only what the functions here use, their own members are left out
// CallbackProcessor, FxDelegateArgs, MethodName: from CallbackProcessor.h, labelled there
// a_params, a_processor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_okName1b5a298, g_cancelName1b544bc, g_playSoundName184ce08, g_fadeDoneName1974a38, g_itemSelectName196f4c0: GUESS(low) STANDIN; named after the texts
// SleepWaitMenu::OnOK, SleepWaitMenu::Function975370, FavoritesMenu::FadeDone, FavoritesMenu::OnSetEquipHand, MessageBoxMenu::PlayMenuSound: GUESS(low); the functions the movies call.
// Adapted bodies: none known.
#pragma once

#include "CallbackProcessor.h"
#include "IMenu.h"

// The names the movies use.
extern const char g_okName1b5a298[];          // data at 0x1b5a298
extern const char g_cancelName1b544bc[];      // data at 0x1b544bc
extern const char g_playSoundName184ce08[];   // data at 0x184ce08
extern const char g_fadeDoneName1974a38[];    // data at 0x1974a38
extern const char g_itemSelectName196f4c0[];  // data at 0x196f4c0

class MessageBoxMenu : public IMenu
{
public:
    static void PlayMenuSound(const FxDelegateArgs& a_params);  // callee at 0x991e00
};

class SleepWaitMenu : public IMenu
{
public:
    void Accept(CallbackProcessor* a_processor) override;  // 01, compared: 0x975190

    static void OnOK(const FxDelegateArgs& a_params);            // callee at 0x9752a0
    static void Function975370(const FxDelegateArgs& a_params);  // callee at 0x975370
};

class FavoritesMenu : public IMenu
{
public:
    void Accept(CallbackProcessor* a_processor) override;  // 01, compared: 0x92cb20

    static void FadeDone(const FxDelegateArgs& a_params);        // callee at 0x92cc30
    static void OnSetEquipHand(const FxDelegateArgs& a_params);  // callee at 0x92ccd0
};
