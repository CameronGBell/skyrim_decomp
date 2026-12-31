// Source exposure: mixed (the public Fallout 4 sibling decompilation and community declarations through the included headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x92b7f0 DialogueMenu::SetSpeakerName
// CI hash: 0x92b7f0 ?SetSpeakerName@DialogueMenu@@QEAAXPEBVBSUIMessageData@@@Z
// Adapted bodies: SetDefaultCategory, from unmapped/support/FreeFunction_92bd10.cpp (this project, CC0-1.0)
// kInterfaceContext, kFirstCategory, kSecondCategory, kFadeSeconds, kAttenuation, context, arguments, names, queue, time, attenuation: GUESS(low)
#include "DialogueMenu_92b7f0.h"

namespace
{
    // The memory context of the interface.
    constexpr std::uint32_t kInterfaceContext = 0x46;
    // The two sound categories among the default objects that get new settings when someone speaks.
    constexpr std::int32_t kFirstCategory = 137;
    constexpr std::int32_t kSecondCategory = 138;
    constexpr float kFadeSeconds = 1.5f;
    constexpr float kAttenuation = 9.0f;
}

// Shows the name of the speaker, turns the subtitles of the HUD on and gives two sound categories
// new settings. guess: the settings are an attenuation and the time to reach it.
void DialogueMenu::SetSpeakerName(const BSUIMessageData* a_data)
{
    AutoMemContext context(kInterfaceContext);

    FxResponseArgs<1> arguments;
    arguments.Add(GFxValue(a_data->str->c_str()));
    FxDelegate::Invoke2(uiMovie, g_setSpeakerNameMethod1974a70, arguments);

    const InterfaceStrings* const names = g_interfaceStrings21a05c8;
    UIMessageQueue* const         queue = g_uiMessageQueue21a05c0;
    queue->AddMessage(names->hudMenu, UI_MESSAGE_TYPE::kUpdate, Function98da10(HUD_MESSAGE_TYPE::kSetSubtitlesEnabled, true, g_emptyText1b58020, 0));

    {
        const std::uint16_t time = ClampFadeTimeSeconds(kFadeSeconds);
        const std::uint16_t attenuation = Functioncd48c0(kAttenuation);
        SetDefaultCategory(kFirstCategory, attenuation, time);
    }
    {
        const std::uint16_t time = ClampFadeTimeSeconds(kFadeSeconds);
        const std::uint16_t attenuation = Functioncd48c0(kAttenuation);
        SetDefaultCategory(kSecondCategory, attenuation, time);
    }
}
