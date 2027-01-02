// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; sibling names; merged units; the sources of the included headers).
// Code origin: original, written from the pinned image listing; Interpolate and the partial views follow bsmain/Main_65ca50.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x9ab260 Journal_SystemTab::OptionChange
// CI hash: 0x9ab260 ?OptionChange@Journal_SystemTab@@SAXAEBVFxDelegateArgs@@@Z
// Adapted bodies: none
#include "Journal_SystemTab_9ab260.h"

// Takes over an option that the player changed in the settings movie: argument 0 is the number of the option, argument 1
// its new value, where a switch that is on comes as the number 1. Most options are written to a setting, and some of them
// also to the part of the game that keeps a copy; the subtitles and gameplay options 4 and 5 go only to the part that uses
// them. Any other number is taken as the form ID of a sound category, whose volume is set.
void Journal_SystemTab::OptionChange(const FxDelegateArgs& a_params)
{
    const std::uint32_t option = static_cast<std::uint32_t>(GetNumber(a_params[0]));
    switch (option) {
    case kInvertY:
        g_prefSetting20b83c8.data.b = GetNumber(a_params[1]) == 1.0;
        break;
    case kLookSensitivity:
        // The gamepad and the mouse have a setting each.
        if (g_inputDeviceManager3204b30->Functioncf97b0()) {
            fGamepadHeadingSensitivity_20b8410.data.f = Interpolate(static_cast<float>(GetNumber(a_params[1])), fGamepadHeadingSensitivityMin_20bc938.data.f, fGamepadHeadingSensitivityMax_20bc950.data.f);
        } else {
            fMouseHeadingSensitivity_20b8470.data.f = Interpolate(static_cast<float>(GetNumber(a_params[1])), fMouseHeadingSensitivityMin_20bc908.data.f, fMouseHeadingSensitivityMax_20bc920.data.f);
        }
        break;
    case kVibration:
        g_prefSetting20b83b0.data.b = GetNumber(a_params[1]) == 1.0;
        Functioncee6e0(g_prefSetting20b83b0.data.b);
        break;
    case kGamepad:
        // The device manager takes the gamepad switch over later; without a gamepad nothing vibrates.
        g_inputDeviceManager3204b30->QueueGamepadEnable(GetNumber(a_params[1]) == 1.0);
        Functioncee6e0(GetNumber(a_params[1]) == 1.0 ? g_prefSetting20b83b0.data.b : false);
        break;
    case kGameplayOption4:
        Helper_623d90(GetNumber(a_params[1]) == 1.0);
        break;
    case kGameplayOption5: {
        Item9924d0* const item = Function154440(kDefaultObject148);
        if (item) {
            item->value34 = static_cast<float>(GetNumber(a_params[1]));
        }
        break;
    }
    case kDifficulty:
        iDifficulty_20b7270.data.i = static_cast<std::int32_t>(GetNumber(a_params[1]));
        g_player3230778->Function754640(iDifficulty_20b7270.data.i);
        break;
    case kFloatingQuestMarkers:
        g_prefSetting20bc770.data.b = GetNumber(a_params[1]) == 1.0;
        break;
    case kSaveOnRest:
        g_prefSetting20bc788.data.b = GetNumber(a_params[1]) == 1.0;
        break;
    case kSaveOnWait:
        g_prefSetting20bc7a0.data.b = GetNumber(a_params[1]) == 1.0;
        break;
    case kSaveOnTravel:
        g_prefSetting20bc7b8.data.b = GetNumber(a_params[1]) == 1.0;
        break;
    case kSaveOnPause:
        // One number stands for two settings: 0 to 5 for the minutes between two saves, 6 for no saves.
        if (GetNumber(a_params[1]) == 0.0) {
            fAutosaveEveryXMins_20b5450.data.f = 5.0f;
        } else if (GetNumber(a_params[1]) == 1.0) {
            fAutosaveEveryXMins_20b5450.data.f = 10.0f;
        } else if (GetNumber(a_params[1]) == 2.0) {
            fAutosaveEveryXMins_20b5450.data.f = 15.0f;
        } else if (GetNumber(a_params[1]) == 3.0) {
            fAutosaveEveryXMins_20b5450.data.f = 30.0f;
        } else if (GetNumber(a_params[1]) == 4.0) {
            fAutosaveEveryXMins_20b5450.data.f = 45.0f;
        } else if (GetNumber(a_params[1]) == 5.0) {
            fAutosaveEveryXMins_20b5450.data.f = 60.0f;
        }
        g_prefSetting20bc7d0.data.b = GetNumber(a_params[1]) < 6.0;
        break;
    case kHUDOpacity:
        fHUDOpacity_20bc818.data.f = static_cast<float>(GetNumber(a_params[1]));
        QueueHUDSetDisplayInfo();
        break;
    case kActorFade:
        fLODFadeOutMultActors_2077bf8.data.f = Interpolate(static_cast<float>(GetNumber(a_params[1])), fActorLODMin_20bc890.data.f, fActorLODMax_20bc8a8.data.f);
        update_bounding_box_globals_1aa300();
        break;
    case kItemFade: {
        const float range = fItemLODMax_20bc878.data.f - fItemLODMin_20bc860.data.f;
        fLODFadeOutMultItems_2077c10.data.f = range * static_cast<float>(GetNumber(a_params[1])) + fItemLODMin_20bc860.data.f;
        update_bounding_box_globals_1aa300();
        break;
    }
    case kObjectFade:
        fLODFadeOutMultObjects_2077c28.data.f = Interpolate(static_cast<float>(GetNumber(a_params[1])), fObjectLODMin_20bc830.data.f, fObjectLODMax_20bc848.data.f);
        update_bounding_box_globals_1aa300();
        break;
    case kBrightness:
        fGamma_20d0340.data.f = Interpolate(static_cast<float>(GetNumber(a_params[1])), fGammaMin_20bc7e8.data.f, fGammaMax_20bc800.data.f);
        break;
    case kGrassFade:
        fGrassStartFadeDistance_20793e0.data.f = Interpolate(static_cast<float>(GetNumber(a_params[1])), fGrassMinStartFadeDistance_20793b0.data.f, fGrassMaxStartFadeDistance_20793c8.data.f);
        update_bounding_box_globals_1aa300();
        break;
    case kCrosshair:
        bCrosshairEnabled_20bc8c0.data.b = GetNumber(a_params[1]) == 1.0;
        QueueHUDSetCrosshairEnabled();
        break;
    case kDialogueSubtitles:
        g_subtitleManager21a05b0->SetShowDialogueSubtitles9844e0(GetNumber(a_params[1]) == 1.0);
        break;
    case kGeneralSubtitles:
        g_subtitleManager21a05b0->SetShowGeneralSubtitles9844d0(GetNumber(a_params[1]) == 1.0);
        break;
    case kDepthOfField:
        g_prefSetting20d8fa8.data.f = Interpolate(static_cast<float>(GetNumber(a_params[1])), g_setting20bc8d8.data.f, g_setting20bc8f0.data.f);
        g_dynamicDOFBlurMultiplier_34364e4 = g_prefSetting20d8fa8.data.f;
        break;
    case kMasterVolume: {
        const float volume = static_cast<float>(GetNumber(a_params[1]));
        BSAudioManager::GetSingleton()->SetMasterVolume(volume);
        GetMasterVolumeSetting()->data.f = volume;
        break;
    }
    default: {
        TESForm* const form = LookupFormByID(option);
        if (form && form->formType == kSoundCategoryFormType) {
            SoundCategoryHandle handle(static_cast<BGSSoundCategory*>(form));
            handle.SetVolumecd4ac0(static_cast<float>(GetNumber(a_params[1])));
        }
        break;
    }
    }
}
