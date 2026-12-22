// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa24ba0 papyrus::Game::GetGameSettingInt
// Adapted bodies: none
#include "Game_a24ba0.h"

// The value of the named integer game setting; reports an error on the script stack and returns 0 when the
// setting is missing or holds another type.
std::int32_t papyrus::Game::GetGameSettingInt(VM* a_vm, std::uint32_t a_stackId, StaticFunctionTag*, const BSFixedString& a_setting)
{
    const char* const settingName = a_setting._data;
    Setting* const    setting = GameSettingCollection::GetSingleton()->GetSetting(settingName);
    std::int32_t      result = 0;
    if (setting) {
        if (Setting::DataType(setting->name) == Setting::Type::kSignedInteger) {
            result = setting->data.i;
        } else {
            char text[0x400];
            Function118990(text, sizeof(text), kFormat19a19d0, settingName, kText1843680);
            a_vm->TraceStack(text, a_stackId, Severity::kError);
        }
    } else {
        char text[0x400];
        Function118990(text, sizeof(text), kFormat19a19f0, settingName);
        a_vm->TraceStack(text, a_stackId, Severity::kError);
    }
    return result;
}
