// Source exposure: mixed (community declarations; the pinned image listing). Includes skyrim/interface/GFxValue_9a8880.h; declarations of leaves/ScriptParseCommands_01.h and bsmain/SettingT_c3a80.h, labelled there
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, written from the pinned image listing.
// 0x9aa0f0 Function9aa0f0
// CI hash: 0x9aa0f0 ?Function9aa0f0@@YAXAEBVFxDelegateArgs@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
#include "FreeFunction_9aa0f0.h"

// Writes the current and the default value of the options 13 to 18 and 23 to 26 into the entries of the list that the
// movie passed.
void Function9aa0f0(const FxDelegateArgs& a_arguments)
{
    GFxValue entries = a_arguments.args[0];
    if (entries.IsArray()) {
        std::uint32_t place = 0;
        GFxValue entry;
        GFxValue value;
        NextEntry(entries, place, &entry);
        value = 13.0;
        entry.SetMember(kText_1989920, value);
        value = static_cast<double>(Normalize(g_f_20d0348, g_setting_20bc7f0, g_setting_20bc808));
        entry.SetMember(kText_1978594, value);
        value = static_cast<double>(g_defaultValue_18a6e50);
        entry.SetMember(kText_1989928, value);
        NextEntry(entries, place, &entry);
        value = 14.0;
        entry.SetMember(kText_1989920, value);
        value = static_cast<double>(g_setting_20bc820);
        entry.SetMember(kText_1978594, value);
        value = static_cast<double>(g_defaultValue_18a6e54);
        entry.SetMember(kText_1989928, value);
        NextEntry(entries, place, &entry);
        value = 15.0;
        entry.SetMember(kText_1989920, value);
        value = static_cast<double>(Normalize(g_setting_2077c00, g_setting_20bc898, g_setting_20bc8b0));
        entry.SetMember(kText_1978594, value);
        value = static_cast<double>(Normalize(g_defaultValue_18a6e58, g_setting_20bc898, g_setting_20bc8b0));
        entry.SetMember(kText_1989928, value);
        NextEntry(entries, place, &entry);
        value = 16.0;
        entry.SetMember(kText_1989920, value);
        value = static_cast<double>(Normalize(g_setting_2077c18, g_setting_20bc868, g_setting_20bc880));
        entry.SetMember(kText_1978594, value);
        value = static_cast<double>(Normalize(g_defaultValue_18a6e5c, g_setting_20bc868, g_setting_20bc880));
        entry.SetMember(kText_1989928, value);
        NextEntry(entries, place, &entry);
        value = 17.0;
        entry.SetMember(kText_1989920, value);
        value = static_cast<double>(Normalize(g_setting_2077c30, g_setting_20bc838, g_setting_20bc850));
        entry.SetMember(kText_1978594, value);
        value = static_cast<double>(Normalize(g_defaultValue_18a6e60, g_setting_20bc838, g_setting_20bc850));
        entry.SetMember(kText_1989928, value);
        NextEntry(entries, place, &entry);
        value = 18.0;
        entry.SetMember(kText_1989920, value);
        value = static_cast<double>(Normalize(g_setting_20793e8, g_setting_20793b8, g_setting_20793d0));
        entry.SetMember(kText_1978594, value);
        value = static_cast<double>(Normalize(g_defaultValue_18a6e64, g_setting_20793b8, g_setting_20793d0));
        entry.SetMember(kText_1989928, value);
        // The movie's list also holds an entry for each of the options 19 to 22. This function has no values for them, so it
        // steps past those four entries to reach the one of option 23.
        NextEntry(entries, place, &entry);
        NextEntry(entries, place, &entry);
        NextEntry(entries, place, &entry);
        NextEntry(entries, place, &entry);
        NextEntry(entries, place, &entry);
        value = 23.0;
        entry.SetMember(kText_1989920, value);
        value = g_setting_20bc8c8 ? 1.0 : 0.0;
        entry.SetMember(kText_1978594, value);
        value = static_cast<double>(g_defaultValue_18a6e68);
        entry.SetMember(kText_1989928, value);
        NextEntry(entries, place, &entry);
        value = 24.0;
        entry.SetMember(kText_1989920, value);
        value = g_object21a05b0->Function9844c0() ? 1.0 : 0.0;
        entry.SetMember(kText_1978594, value);
        value = static_cast<double>(g_defaultValue_18a6e6c);
        entry.SetMember(kText_1989928, value);
        NextEntry(entries, place, &entry);
        value = 25.0;
        entry.SetMember(kText_1989920, value);
        value = g_object21a05b0->Function9844b0() ? 1.0 : 0.0;
        entry.SetMember(kText_1978594, value);
        value = static_cast<double>(g_defaultValue_18a6e70);
        entry.SetMember(kText_1989928, value);
        NextEntry(entries, place, &entry);
        value = 26.0;
        entry.SetMember(kText_1989920, value);
        value = static_cast<double>(g_value34364e4);
        entry.SetMember(kText_1978594, value);
        value = static_cast<double>(g_defaultValue_18a6e74);
        entry.SetMember(kText_1989928, value);
    }
}
