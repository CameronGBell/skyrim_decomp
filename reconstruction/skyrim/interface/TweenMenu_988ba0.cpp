// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through the included headers: community headers and sibling game-code names).
// Code origin: original reconstruction from the pinned image listing; the argument list and value bodies of the included headers are adapted.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x988ba0 TweenMenu::Function988ba0
// CI hash: 0x988ba0 ?Function988ba0@TweenMenu@@QEAAXI@Z
// Adapted bodies: FxResponseArgsBase and FxResponseArgs through skyrim/interface/FxDelegateArgs_988710.h, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/F/FxResponseArgs.h (MIT); the construction and destruction of GFxValue (ReleaseManagedValue) through skyrim/interface/GFxValue_9187f0.h, from src/RE/G/GFxValue.cpp of the same revision (MIT)
#include "TweenMenu_988ba0.h"

// Opens the menu that was chosen, then tells the movie and the camera that the choice is made.
void TweenMenu::Function988ba0(std::uint32_t a_choice)
{
    switch (a_choice) {
    case kChoiceMap: {
        const RefHandle<TESObjectREFR> player = g_playerHandle3230774;
        SendUIMessage::SendRefHandle(g_interfaceStrings21a05c8->mapMenu, UI_MESSAGE_TYPE::kShow, player);
        g_uiBlurManager3230018->DecrementBlurCount();
        g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->tweenMenu, UI_MESSAGE_TYPE::kHide, nullptr);
        g_playerCamera31a5478->Function8f9a00();
        g_playerCamera31a5478->Function8fb210();
        break;
    }
    case kChoiceMagic:
        g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->magicMenu, UI_MESSAGE_TYPE::kShow, nullptr);
        break;
    case kChoiceItems:
        g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->inventoryMenu, UI_MESSAGE_TYPE::kShow, nullptr);
        break;
    case kChoiceSkills: {
        const float duration = IsSettled(model->entry) ? kLoadedFadeSeconds : kFadeSeconds;
        Function98dd00(true, true, duration, true, 0.0f);
        g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->statsMenu, UI_MESSAGE_TYPE::kShow, nullptr);
        FxResponseArgs<0> answer;
        Function117a9d0(uiMovie, g_name1981988, answer);
    }
    break;
    }

    FxResponseArgs<0> answer;
    Function117a9d0(uiMovie, g_name1848da8, answer);
    g_menuControls31dfd78->SetKeyRepeatRates(unk48, unk4C);
    uiMovie->HandleEvent(g_event20bbab0);
    // The image adds the two as 16-bit numbers and widens the sum for the call.
    const std::int16_t cameraMode = static_cast<std::int16_t>(a_choice + kFirstCameraMode);
    g_playerCamera31a5478->Function8f99c0(cameraMode);
    g_object32113e8->Invoke(0);
}
