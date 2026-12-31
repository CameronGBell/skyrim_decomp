// Source exposure: mixed (the pinned image listing and its run-time type information, with the texts of the settings' names; community declarations and names, CrashLogger PDB names, FO4 PDB names and sibling sources through the included headers unmapped/support/FreeFunction_9aa0f0.h, unmapped/support/FreeFunction_9924d0.h, unmapped/support/FreeFunction_581ba0.h, bsinput/BSInputDeviceManager_cf97b0.h and bsmain/SettingT_a9ce0.h, SettingT_a9fb0.h, SettingT_c32f0.h, SettingT_c3390.h, SettingT_c3430.h, SettingT_c34d0.h, SettingT_c3570.h (bsmain/SettingT.h), labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, written from the pinned image listing.
// 0x9a8f30 RequestGameplayOptions
// CI hash: 0x9a8f30 ?RequestGameplayOptions@@YAXAEBVFxDelegateArgs@@@Z
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Adapted bodies: none
#include "FreeFunction_9a8f30.h"

// Describes the options of the gameplay page: writes the number, the present value and the default value of each option
// into its row of the list that the movie passed.
void RequestGameplayOptions(const FxDelegateArgs& a_arguments)
{
    GFxValue list = a_arguments[0];
    if (list.IsArray()) {
        GFxValue entry;
        GFxValue value;
        OptionRows rows(list, entry, value);

        rows.MoveNext();
        rows.SetID(kInvertY);
        rows.SetValue(g_prefSetting20b83c8.data.b ? 1.0 : 0.0);
        rows.SetDefault(g_prefSettingDefault18a6e14);

        // The gamepad and the mouse have a setting each.
        // guess: Functioncf97b0 tells whether the gamepad is in use, and the row shows the setting of the device in use.
        rows.MoveNext();
        rows.SetID(kLookSensitivity);
        if (g_inputDeviceManager3204b30->Functioncf97b0()) {
            rows.SetValue(Normalize(fGamepadHeadingSensitivity_20b8410, fGamepadHeadingSensitivityMin_20bc938, fGamepadHeadingSensitivityMax_20bc950));
            rows.SetDefault(g_defaultValue_18a6e18);
        } else {
            rows.SetValue(Normalize(fMouseHeadingSensitivity_20b8470, fMouseHeadingSensitivityMin_20bc908, fMouseHeadingSensitivityMax_20bc920));
            rows.SetDefault(g_defaultValue_18a6e1c);
        }

        rows.MoveNext();
        rows.SetID(kVibration);
        rows.SetValue(g_prefSetting20b83b0.data.b ? 1.0 : 0.0);
        rows.SetDefault(g_prefSettingDefault18a6e20);

        rows.MoveNext();
        rows.SetID(kGamepad);
        rows.SetValue(bGamepadEnable_20ccd48.data.b ? 1.0 : 0.0);
        rows.SetDefault(g_defaultValue_18a6e24);

        rows.MoveNext();
        rows.SetID(kGameplayOption4);
        rows.SetValue(Helper_623d80() ? 1.0 : 0.0);
        rows.SetDefault(g_defaultValue_18a6e28);

        // Without a number the settings movie takes the row out of the page, see RequestDisplayOptions.
        // guess: so the item 0x14A decides whether the option is offered at all.
        rows.MoveNext();
        if (GetValue(Function154440(0x14A)) == 1.0f) {
            rows.SetID(kGameplayOption5);
            rows.SetValue(Function9924d0() ? 1.0 : 0.0);
            rows.SetDefault(g_defaultValue_18a6e2c);
        }

        rows.MoveNext();
        rows.SetID(kDifficulty);
        const std::int32_t difficulty = iDifficulty_20b7270.data.i;
        rows.SetValue(difficulty);
        rows.SetDefault(g_defaultValue_18a6e30);

        rows.MoveNext();
        rows.SetID(kFloatingQuestMarkers);
        rows.SetValue(g_prefSetting20bc770.data.b ? 1.0 : 0.0);
        rows.SetDefault(g_prefSettingDefault18a6e34);

        rows.MoveNext();
        rows.SetID(kSaveOnRest);
        rows.SetValue(g_prefSetting20bc788.data.b ? 1.0 : 0.0);
        rows.SetDefault(g_prefSettingDefault18a6e38);

        rows.MoveNext();
        rows.SetID(kSaveOnWait);
        rows.SetValue(g_prefSetting20bc7a0.data.b ? 1.0 : 0.0);
        rows.SetDefault(g_prefSettingDefault18a6e3c);

        rows.MoveNext();
        rows.SetID(kSaveOnTravel);
        rows.SetValue(g_prefSetting20bc7b8.data.b ? 1.0 : 0.0);
        rows.SetDefault(g_prefSettingDefault18a6e40);

        // One number stands for two settings, bSaveOnPause and fAutosaveEveryXMins: 6 when the first is off, otherwise 0 to 5
        // for the minutes that the second holds.
        // NOTE: original has no case for any other number of minutes. value then still holds what SetID put there, so the
        // row shows the number of the option, 11.
        rows.MoveNext();
        rows.SetID(kSaveOnPause);
        if (!g_prefSetting20bc7d0.data.b) {
            value = 6.0;
        } else if (fAutosaveEveryXMins_20b5450.data.f == 5.0f) {
            value = 0.0;
        } else if (fAutosaveEveryXMins_20b5450.data.f == 10.0f) {
            value = 1.0;
        } else if (fAutosaveEveryXMins_20b5450.data.f == 15.0f) {
            value = 2.0;
        } else if (fAutosaveEveryXMins_20b5450.data.f == 30.0f) {
            value = 3.0;
        } else if (fAutosaveEveryXMins_20b5450.data.f == 45.0f) {
            value = 4.0;
        } else if (fAutosaveEveryXMins_20b5450.data.f == 60.0f) {
            value = 5.0;
        }
        entry.SetMember(kText_1978594, value);
        rows.SetDefault(g_prefSettingDefault18a6e44);

        // NOTE: original steps on to one more row and gives it no number, so the settings movie takes it out of the page.
        rows.MoveNext();
    }
}
