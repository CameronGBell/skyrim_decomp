// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x37b530 ConsoleFunctions::IsolateRendering
// ConsoleFunctions, ConsoleFunctions::IsolateRendering: declared and labelled in the unit header
#include "ConsoleFunctions_37b530.h"

// Draws only the selected reference. With nothing selected everything is drawn again.
bool ConsoleFunctions::IsolateRendering(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR* a_thisObj, TESObjectREFR*, Script*, ScriptLocals*, double&, std::uint32_t&)
{
    NiAVObject* const object = a_thisObj ? a_thisObj->Get3D2() : nullptr;
    g_isolatedFadeNode = FadeNodeOf(object);
    return true;
}
