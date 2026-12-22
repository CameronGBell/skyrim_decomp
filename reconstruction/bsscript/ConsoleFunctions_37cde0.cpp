// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x37cde0 ConsoleFunctions::ToggleFXAA
// Adapted bodies: none
#include "ConsoleFunctions_37cde0.h"

// Sets the FXAA effect's active flag to the opposite of what the effect reports, then prints whether the effect now
// reports itself on or off. Always returns true.
bool ConsoleFunctions::ToggleFXAA(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR*, TESObjectREFR*, Script*,
                                  ScriptLocals*, double&, std::uint32_t&)
{
    ImageSpaceEffect* const fxaa = g_global333d40a0->effectData[kISFXAA];
    fxaa->active = !fxaa->IsActive();
    // The log pointer is read before the effect is queried again.
    ConsoleLog* const log = g_31dfb70;
    log->Function90f1b0(g_format1843638, fxaa->IsActive() ? g_string1840898 : g_string184089c);
    return true;
}
