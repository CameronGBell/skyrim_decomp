// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; the merged headers included by the unit header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the unit header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x65cdf0 Main::ProcessEvent
// CI hash: 0x65cdf0 ?ProcessEvent@Main@@UEAA?AW4BSEventNotifyControl@@PEBUBSGamerProfileEvent@@PEAV?$BSTEventSource@UBSGamerProfileEvent@@@@@Z
// Adapted bodies: none
#include "Main_65cdf0.h"

// Answers profile settings events: on a load it applies the saved settings, on a failure it tells the user.
BSEventNotifyControl Main::ProcessEvent(const BSGamerProfileEvent* a_event, BSTEventSource<BSGamerProfileEvent>*)
{
    if (a_event->GetEventType() == 2) {
        switch (a_event->GetEventState()) {
        case 1: {
            BSUIMessageData* const message =
                static_cast<BSUIMessageData*>(MessageDataFactoryManager::Create(g_interfaceStrings21a05c8->bsUIMessageData));
            message->data.b = true;
            message->fixedStr.Copy(g_interfaceStrings21a05c8->userSettingsLoaded);
            g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->mainMenu, UI_MESSAGE_TYPE::kUpdate, message);

            PlayerCharacter::singleton->Function754640(g_prefSetting20b7270.data.i);
            if (TESDataHandler* const dataHandler = TESDataHandler::singleton) {
                for (TESForm** it = dataHandler->formArrays[kSoundCategoryFormType].begin();
                     it != dataHandler->formArrays[kSoundCategoryFormType].end(); ++it) {
                    static_cast<BGSSoundCategory*>(*it)->Function3297b0();
                }
            }
            if (BSAudioManager::QInitialized()) {
                const float volume = GetMasterVolumeSetting()->data.f;
                BSAudioManager* const audio = BSAudioManager::GetSingleton();
                audio->masterVolume = volume;
                audio->NotifyVolumeChanged();
            }
            Functioncee6e0(g_prefSetting20b83b0.data.b && g_prefSetting20ccd48.data.b);
            if (g_setting20bc710.data.b && g_controlMap31a5690) {
                g_controlMap31a5690->CanRemapEventToKeyAnyDevice(g_userEvents32048d0->move, kGamepadDevice, kDefaultThumbstickKey);
            }
            if (g_leaf32113e8) {
                g_leaf32113e8->Invoke();
            }
            g_dofBlurMultiplier34364e4 = g_prefSetting20d8fa8.data.f;
            g_owner31e0138->Function1257f90();
            break;
        }
        case 2: {
            const char* text = g_setting20ae688.data.s;
            if (a_event->GetEventResult() == 1) {
                text = g_setting20ae670.data.s;
            }
            CreateMessage(text, nullptr, nullptr, 5, 10, g_setting20abc70.data.s, nullptr);
            break;
        }
        case 3:
            if (a_event->GetEventResult() == 1) {
                BSUIMessageData* const message =
                    static_cast<BSUIMessageData*>(MessageDataFactoryManager::Create(g_interfaceStrings21a05c8->bsUIMessageData));
                message->data.b = true;
                message->fixedStr.Copy(g_interfaceStrings21a05c8->userSettingsLoaded);
                g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->mainMenu, UI_MESSAGE_TYPE::kUpdate, message);
            }
            break;
        }
    }
    return BSEventNotifyControl::kContinue;
}
