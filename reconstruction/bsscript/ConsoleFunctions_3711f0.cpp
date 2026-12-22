// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3711f0 ConsoleFunctions::ToggleScripts
// Adapted bodies: none
#include "ConsoleFunctions_3711f0.h"

// Flips whether scripts are processed and whether the script virtual machine is frozen, then prints whether script
// processing is now enabled or disabled. Always returns true.
bool ConsoleFunctions::ToggleScripts(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR*, TESObjectREFR*, Script*,
                                     ScriptLocals*, double&, std::uint32_t&)
{
    Script::SetProcessScripts(!Script::GetProcessScripts());
    SkyrimVM* const vm = g_skyrimVM21a36e0;
    vm->SetFrozen(!vm->IsFrozen());
    // The log pointer is read before the flag is queried again.
    ConsoleLog* const log = g_31dfb70;
    log->Function90f1b0(g_format18414d8, Script::GetProcessScripts() ? g_string1841490 : g_string18414a0);
    return true;
}
