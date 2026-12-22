// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SettingT_gs_T1_ge_::SetStringValue: CRASHLOGGER_PDB(59818@2026.10.24)
// SettingT_gs_T1_ge_, SettingTHeap, SettingTInitHeap, SettingTAllocate, SettingTRelease, g_settingTHeap, g_settingTHeapState, table, value, name: GUESS(low)
#pragma once

struct SettingTHeap;
extern SettingTHeap g_settingTHeap;
extern unsigned g_settingTHeapState;
void SettingTInitHeap(SettingTHeap*, unsigned*);
char* SettingTAllocate(SettingTHeap*, unsigned long long, unsigned, bool);
void SettingTRelease(char*);

class SettingT_gs_T1_ge_
{
public:
    SettingT_gs_T1_ge_& SetStringValue(const char* text);

private:
    void* table;
    char* value;
    char* name;
};
