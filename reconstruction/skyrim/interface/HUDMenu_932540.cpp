// Source exposure: mixed (community headers; CrashLogger PDB names only through the merged header skyrim/interface/HUDMeter_937ba0.h; the image's run-time type information; the pinned image listing; the merged headers bscore/AutoMemContext.h, bscore/BSSpinLock.h, bscore/BSTArray_73c7e0.h, bscore/BSTEventSink.h, bscore/BSTEventSource_771060.h, bsinput/BSInputDeviceManager_cf9840.h, bsscaleform/BSScaleformManager_1170310.h, bsscaleform/GFxMovieView_907130.h, bsscript/GameFunctions_35e390.h, skyrim/controls/ControlMap_cf1770.h, skyrim/interface/HUDMeter_937ba0.h, skyrim/interface/IMenu_99bbf0.h, skyrim/interface/SendHUDMessage_934f90.h and skyrim_shared/actors/Character_6c6380.h and, through these, skyrim/interface/UIMessageQueue.h and skyrim_shared/refs/RefHandleCreator_17e640.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; declarations after the community headers and the sources labelled below.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Labels: the header of this unit.
// 0x932540 HUDMenu::HUDMenu
// CI hash: 0x932540 ??0HUDMenu@@QEAA@XZ
#include "HUDMenu_932540.h"

namespace
{
constexpr std::uint32_t kInterfaceContext = 0x46;
constexpr std::uint32_t kPartCapacity = 16;
constexpr auto          kScaleMode = static_cast<GFxMovieView::ScaleModeType>(2);
constexpr std::int8_t   kDepthPriority = 2;
}

// Loads the movie, makes the ten parts of the display and asks for the events the menu follows.
HUDMenu::HUDMenu() :
    objects(kPartCapacity),
    unk90(false)
{
    AutoMemContext context(kInterfaceContext);
    g_ioManager331f570->Functionfc7090();
    if (g_scaleformManager369b060->LoadMovie(this, uiMovie, kText_1976990, kScaleMode, 0.0f)) {
        health = new ActorValueMeter(uiMovie, ActorValue::kHealth);
        health->setPctName = g_healthSetPct3256718;
        objects.push_back(health);

        magicka = new ActorValueMeter(uiMovie, ActorValue::kMagicka);
        magicka->setPctName = g_magickaSetPct3256720;
        magicka->setBlinkingName = g_magickaSetBlinking3256740;
        objects.push_back(magicka);

        stamina = new ActorValueMeter(uiMovie, ActorValue::kStamina);
        stamina->setPctName = g_staminaSetPct3256728;
        stamina->setBlinkingName = g_staminaSetBlinking3256748;
        stamina->fadeOutName = g_staminaFadeOut3256750;
        objects.push_back(stamina);

        shout = new ShoutMeter(uiMovie);
        shout->setPctName = g_shoutSetPct3256730;
        shout->setBlinkingName = g_shoutSetBlinking3256738;
        objects.push_back(shout);

        objects.push_back(new EnemyHealth(uiMovie));
        objects.push_back(new Compass(uiMovie));

        HUDNotifications* const notifications = new HUDNotifications(uiMovie);
        objects.push_back(notifications);
        // The skills give both numbers at once: the points gained and the points the next level needs. The notifications start with the points gained;
        // the other number has no use here, but the callee writes to it, so it needs a place.
        float experience = 0.0f;
        float nextExperience = 0.0f;
        g_player3230778->GetSkills()->Function78dc60(&experience, &nextExperience);
        notifications->levelPoints = experience;

        objects.push_back(new StealthMeter(uiMovie));
        objects.push_back(new HUDChargeMeter(uiMovie));

        FloatingQuestMarker* const marker = new FloatingQuestMarker(uiMovie);
        objects.push_back(marker);

        uiMovie->Invoke(kText_1976998, nullptr, nullptr, 0);
        g_marker32566c0 = nullptr;
        marker->Function939b00();

        AutoMemContext messageContext(kInterfaceContext);
        HUDData* const data = static_cast<HUDData*>(g_uiMessageQueue21a05c0->CreateUIMessageData(g_interfaceStrings21a05c8->hudData));
        if (data) {
            data->type = HUD_MESSAGE_TYPE::kUnk31;
            g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->hudMenu, UI_MESSAGE_TYPE::kUpdate, data);
        }
    }
    menuFlags = kAssignCursorToRenderer | kCustomRendering | kAllowSaving | kRequiresUpdate | kAlwaysOpen;
    depthPriority = kDepthPriority;
    g_controlMap31a5690->userEventSource.AddEventSink(this);
    g_inputDeviceManager3204b30->remoteGamepadSource.AddEventSink(this);
    g_ioManager331f570->Functionfc70d0();
}
