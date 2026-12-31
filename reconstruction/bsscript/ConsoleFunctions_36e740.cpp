// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; FO3 and FO4 sibling resemblances named in the header; labelled there: skyrim_shared/conditions/Script.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x36e740 ConsoleFunctions::ToggleCollision
// CI hash: 0x36e740 ?ToggleCollision@ConsoleFunctions@@SA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
// Adapted bodies: none
#include "ConsoleFunctions_36e740.h"

// The handler stands under ConsoleFunctions, as in the merged console command units; the header names the source of its name.
// With a calling reference, flips that reference's collisions-disabled flag. Without one, flips world collision and,
// in console mode, prints the off word when the toggle flag is now set and the on word otherwise. Always returns true.
bool ConsoleFunctions::ToggleCollision(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR* a_thisObj, TESObjectREFR*, Script*,
                                       ScriptLocals*, double&, std::uint32_t&)
{
    if (a_thisObj) {
        a_thisObj->Function1e6030(!TestBit(a_thisObj->formFlags, TESObjectREFR::kCollisionsDisabledBit));
        return true;
    }
    g_tes32303b8->FlipCollision();
    if (Script_tls_0x600) {
        g_31dfb70->Function90f1b0(g_format1840600, gToggleState ? g_string17f40fc : g_string17f4100);
    }
    return true;
}
