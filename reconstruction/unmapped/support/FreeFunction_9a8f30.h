// Source exposure: mixed (the pinned image listing and its run-time type information, with the texts of the settings' names; community declarations and names, CrashLogger PDB names, FO4 PDB names and sibling sources through the included headers unmapped/support/FreeFunction_9aa0f0.h, unmapped/support/FreeFunction_9924d0.h, unmapped/support/FreeFunction_581ba0.h, bsinput/BSInputDeviceManager_cf97b0.h and bsmain/SettingT_a9ce0.h, SettingT_a9fb0.h, SettingT_c32f0.h, SettingT_c3390.h, SettingT_c3430.h, SettingT_c34d0.h, SettingT_c3570.h (bsmain/SettingT.h), labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, written from the pinned image listing.
// Adapted bodies: none
// FxDelegateArgs, GFxValue, IsArray, SetMember, OptionRows, MoveNext, SetID, SetValue, SetDefault, GameplayOption, kInvertY, kLookSensitivity, kVibration, kGamepad, kGameplayOption4, kGameplayOption5, kDifficulty, kFloatingQuestMarkers, kSaveOnRest, kSaveOnWait, kSaveOnTravel, kSaveOnPause, kText_1978594: from unmapped/support/FreeFunction_9aa0f0.h, labelled there
// INISettingCollection: EXE_RTTI; forward-declared in FreeFunction_9aa0f0.h
// g_prefSetting20b83c8, g_prefSetting20b83b0, g_prefSetting20bc770, g_prefSetting20bc788, g_prefSetting20bc7a0, g_prefSetting20bc7b8, g_prefSetting20bc7d0, g_prefSettingDefault18a6e14, g_prefSettingDefault18a6e20, g_prefSettingDefault18a6e34, g_prefSettingDefault18a6e38, g_prefSettingDefault18a6e3c, g_prefSettingDefault18a6e40, g_prefSettingDefault18a6e44, Item9924d0, value34, Function154440, Function9924d0, Helper_623d80, BSInputDeviceManager, Functioncf97b0: from bsmain/SettingT_a9ce0.h, bsmain/SettingT_a9fb0.h, bsmain/SettingT_c32f0.h, bsmain/SettingT_c3390.h, bsmain/SettingT_c3430.h, bsmain/SettingT_c34d0.h, bsmain/SettingT_c3570.h, unmapped/support/FreeFunction_9924d0.h, unmapped/support/FreeFunction_581ba0.h and bsinput/BSInputDeviceManager_cf97b0.h, labelled there
// g_inputDeviceManager3204b30: GUESS(low); named as in skyrim/controls/PlayerControls_7aea30.h
// fGamepadHeadingSensitivity_20b8410, fAutosaveEveryXMins_20b5450: GUESS(low); each named after the text of the setting's name, as in bsmain/SettingT_aa4a0.cpp and bsmain/SettingT_9a4e0.cpp
// fMouseHeadingSensitivity_20b8470, fGamepadHeadingSensitivityMin_20bc938, fGamepadHeadingSensitivityMax_20bc950, fMouseHeadingSensitivityMin_20bc908, fMouseHeadingSensitivityMax_20bc920, bGamepadEnable_20ccd48, iDifficulty_20b7270: GUESS(low); each named after the text of the setting's name
// g_defaultValue_18a6e18, g_defaultValue_18a6e1c, g_defaultValue_18a6e24, g_defaultValue_18a6e28, g_defaultValue_18a6e2c, g_defaultValue_18a6e30: GUESS(low); default values of the options, named by their addresses
// GetValue, Normalize, a_item, a_setting, a_min, a_max, a_arguments, list, entry, value, rows, difficulty: GUESS(low)
// RequestGameplayOptions: GUESS(low); the name under which 0x9a8dd0 registers the function as a callback of the settings movie
#pragma once

#include <cstdint>

#include "../../bsinput/BSInputDeviceManager_cf97b0.h"
#include "../../bsmain/SettingT_a9ce0.h"
#include "../../bsmain/SettingT_a9fb0.h"
#include "../../bsmain/SettingT_c32f0.h"
#include "../../bsmain/SettingT_c3390.h"
#include "../../bsmain/SettingT_c3430.h"
#include "../../bsmain/SettingT_c34d0.h"
#include "../../bsmain/SettingT_c3570.h"
#include "FreeFunction_581ba0.h"
#include "FreeFunction_9924d0.h"
#include "FreeFunction_9aa0f0.h"

extern BSInputDeviceManager* g_inputDeviceManager3204b30;

// The settings behind the options that no included header declares.
extern SettingT<INIPrefSettingCollection> fGamepadHeadingSensitivity_20b8410;
extern SettingT<INIPrefSettingCollection> fMouseHeadingSensitivity_20b8470;
extern SettingT<INIPrefSettingCollection> bGamepadEnable_20ccd48;
extern SettingT<INIPrefSettingCollection> iDifficulty_20b7270;
extern SettingT<INIPrefSettingCollection> fAutosaveEveryXMins_20b5450;

// The least and the greatest value that the menu offers.
extern SettingT<INISettingCollection> fGamepadHeadingSensitivityMin_20bc938;
extern SettingT<INISettingCollection> fGamepadHeadingSensitivityMax_20bc950;
extern SettingT<INISettingCollection> fMouseHeadingSensitivityMin_20bc908;
extern SettingT<INISettingCollection> fMouseHeadingSensitivityMax_20bc920;

extern const float g_defaultValue_18a6e18;
extern const float g_defaultValue_18a6e1c;
extern const float g_defaultValue_18a6e24;
extern const float g_defaultValue_18a6e28;
extern const float g_defaultValue_18a6e2c;
extern const float g_defaultValue_18a6e30;

// The number that an item holds, or 0 when there is no such item.
inline float GetValue(const Item9924d0* a_item)
{
    if (a_item) {
        return a_item->value34;
    }
    return 0.0f;
}

// Where a setting lies between the two settings that limit it, as a number from 0 to 1.
inline float Normalize(const SettingT<INIPrefSettingCollection>& a_setting, const SettingT<INISettingCollection>& a_min, const SettingT<INISettingCollection>& a_max)
{
    return Normalize(a_setting.data.f, a_min.data.f, a_max.data.f);
}

void RequestGameplayOptions(const FxDelegateArgs& a_arguments);  // compared: 0x9a8f30
