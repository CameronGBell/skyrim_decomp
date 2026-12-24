// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x35ece0 GameFunctions::TriggerHitShader
// Adapted bodies: none
#include "GameFunctions_35ece0.h"

// Reads a strength (1 by default) and applies the hit-shader image space modifier with it. The modifier is looked
// up once and cached; while the guarding flag is clear it is taken as null and applied anyway. Returns false when
// the strength cannot be read, else true.
bool GameFunctions::TriggerHitShader(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                     TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                     std::uint32_t& a_opcodeOffsetPtr)
{
    float strength = 1.0f;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &strength)) {
        return false;
    }
    TESImageSpaceModifier* modifier;
    if (g_byte207b7e1 == 0) {
        modifier = nullptr;
    } else {
        modifier = g_imageSpaceModifier31a5818;
        if (!modifier) {
            modifier = dynamic_cast<TESImageSpaceModifier*>(TESForm::LookupByID(kHitShaderFormID));
            g_imageSpaceModifier31a5818 = modifier;
        }
    }
    // NOTE: original applies the modifier even when the guarding flag left it null.
    modifier->Apply(strength, nullptr);
    return true;
}
