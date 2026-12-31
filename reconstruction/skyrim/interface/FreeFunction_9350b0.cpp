// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing; the message handling as in the merged SendHUDMessage_936340.cpp; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x9350b0 SetLoadDoorInfo9350b0
// 0x936680 ShowLocationDiscovery936680
// CI hash: 0x9350b0 ?SetLoadDoorInfo9350b0@@YAX_NPEBD@Z
// CI hash: 0x936680 ?ShowLocationDiscovery936680@@YAXPEBDI@Z
// Adapted bodies: none here; the string assignment is the inline one of bscore/BSString_5bdd80.h, credited there
// context, message, buffer: GUESS(low)
#include "FreeFunction_9350b0.h"

constexpr std::uint32_t kUiContext = 0x46;
constexpr std::size_t   kMessageSize = 260;
constexpr std::uint32_t kJapanese = 8;  // the number that ResolveLanguage gives for Japanese

void SetLoadDoorInfo9350b0(bool a_show, const char* a_text)
{
    AutoMemContext context(kUiContext);
    HUDData* const message = static_cast<HUDData*>(g_uiMessageQueue21a05c0->CreateUIMessageData(g_interfaceStrings21a05c8->hudData));
    if (message) {
        message->show = a_show;
        if (a_show) {
            char buffer[kMessageSize];
            // Japanese puts the word for "to" after the name.
            if (GetLanguageState_159dfc0()->ResolveLanguage() == kJapanese) {
                Function118990(buffer, sizeof(buffer), kFormat1817260, a_text, sTo);
            } else {
                Function118990(buffer, sizeof(buffer), kFormat1817260, sTo, a_text);
            }
            message->text.Assign(buffer);
        } else {
            SetText10d710(&message->text, g_emptyText1b58020, 0);
        }
        message->type = HUD_MESSAGE_TYPE::kSetLoadDoorInfo;
        g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->hudMenu, UI_MESSAGE_TYPE::kUpdate, message);
    }
}

// Does nothing for a place without a name.
void ShowLocationDiscovery936680(const char* a_text, std::uint32_t a_discovery)
{
    AutoMemContext context(kUiContext);
    if (a_text && *a_text) {
        HUDData* const message = static_cast<HUDData*>(g_uiMessageQueue21a05c0->CreateUIMessageData(g_interfaceStrings21a05c8->hudData));
        if (message) {
            char buffer[kMessageSize];
            // In Japanese the word for "discovered" comes first.
            if (GetLanguageState_159dfc0()->ResolveLanguage() == kJapanese) {
                Function118990(buffer, sizeof(buffer), kFormat1817260, sDiscoveredText, a_text);
            } else {
                Function118990(buffer, sizeof(buffer), kFormat1817260, a_text, sDiscoveredText);
            }
            message->text.Assign(buffer);
            message->type = HUD_MESSAGE_TYPE::kLocationDiscovery;
            message->discovery = a_discovery;
            g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->hudMenu, UI_MESSAGE_TYPE::kUpdate, message);
        }
    }
}
