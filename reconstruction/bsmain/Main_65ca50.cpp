// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; sibling sources; merged units; the pinned image listing; the sources of the included headers).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies
// Adapted bodies: IsInMenu and GetDefaultMenuVolume, from the sibling lines below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c80000_e_o2.cpp:597 (IsInMenu; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c80000_e_o2.cpp:599 (GetDefaultMenuVolume; CC0-1.0)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x65ca50 Main::Function65ca50
#include "Main_65ca50.h"

// Puts the options of the settings menu back to their default values and tells the parts of the game that keep a copy.
// The default of a switch is 1 for on.
void Main::Function65ca50()
{
    g_prefSetting20b83c8.data.b = g_prefSettingDefault18a6e14 == 1.0f;
    fGamepadHeadingSensitivity_20b8410.data.f = Interpolate(g_defaultValue_18a6e18, fGamepadHeadingSensitivityMin_20bc938.data.f, fGamepadHeadingSensitivityMax_20bc950.data.f);
    fMouseHeadingSensitivity_20b8470.data.f = Interpolate(g_defaultValue_18a6e1c, fMouseHeadingSensitivityMin_20bc908.data.f, fMouseHeadingSensitivityMax_20bc920.data.f);
    g_prefSetting20b83b0.data.b = g_prefSettingDefault18a6e20 == 1.0f;
    Functioncee6e0(g_prefSetting20b83b0.data.b);
    iDifficulty_20b7270.data.i = static_cast<std::int32_t>(g_defaultValue_18a6e30);
    g_player3230778->Function754640(iDifficulty_20b7270.data.i);
    g_prefSetting20bc770.data.b = g_prefSettingDefault18a6e34 == 1.0f;
    g_prefSetting20bc788.data.b = g_prefSettingDefault18a6e38 == 1.0f;
    g_prefSetting20bc7a0.data.b = g_prefSettingDefault18a6e3c == 1.0f;
    g_prefSetting20bc7b8.data.b = g_prefSettingDefault18a6e40 == 1.0f;
    g_prefSetting20bc7d0.data.b = g_prefSettingDefault18a6e44 < kNoSaveOnPause;
    fAutosaveEveryXMins_20b5450.data.f = g_defaultValue_18a6e48;

    fHUDOpacity_20bc818.data.f = g_defaultValue_18a6e54;
    QueueHUDSetDisplayInfo();
    fLODFadeOutMultActors_2077bf8.data.f = Interpolate(g_defaultValue_18a6e58, fActorLODMin_20bc890.data.f, fActorLODMax_20bc8a8.data.f);
    fLODFadeOutMultItems_2077c10.data.f = Interpolate(g_defaultValue_18a6e5c, fItemLODMin_20bc860.data.f, fItemLODMax_20bc878.data.f);
    fLODFadeOutMultObjects_2077c28.data.f = Interpolate(g_defaultValue_18a6e60, fObjectLODMin_20bc830.data.f, fObjectLODMax_20bc848.data.f);
    fGrassStartFadeDistance_20793e0.data.f = Interpolate(g_defaultValue_18a6e64, fGrassMinStartFadeDistance_20793b0.data.f, fGrassMaxStartFadeDistance_20793c8.data.f);
    update_bounding_box_globals_1aa300();
    fGamma_20d0340.data.f = Interpolate(g_defaultValue_18a6e50, fGammaMin_20bc7e8.data.f, fGammaMax_20bc800.data.f);
    bCrosshairEnabled_20bc8c0.data.b = g_defaultValue_18a6e68 == 1.0f;
    QueueHUDSetCrosshairEnabled();
    g_subtitleManager21a05b0->SetShowDialogueSubtitles9844e0(g_defaultValue_18a6e6c == 1.0f);
    g_subtitleManager21a05b0->SetShowGeneralSubtitles9844d0(g_defaultValue_18a6e70 == 1.0f);
    g_prefSetting20d8fa8.data.f = Interpolate(g_defaultValue_18a6e74, g_setting20bc8d8.data.f, g_setting20bc8f0.data.f);
    g_dynamicDOFBlurMultiplier_34364e4 = g_prefSetting20d8fa8.data.f;

    BSAudioManager::GetSingleton()->SetMasterVolume(g_defaultValue_18a6e78);
    GetMasterVolumeSetting()->data.f = g_defaultValue_18a6e78;

    BSTArray<TESForm*>& categories = g_dataHandler219ded8->formArrays[kSoundCategoryFormType];
    for (BSTArray<TESForm*>::iterator it = categories.begin(); it != categories.end(); ++it) {
        BGSSoundCategory* const category = static_cast<BGSSoundCategory*>(*it);
        if (category->IsInMenu()) {
            SoundCategoryHandle handle(category);
            handle.SetVolumecd4ac0(category->GetDefaultMenuVolume());
        }
    }
}
