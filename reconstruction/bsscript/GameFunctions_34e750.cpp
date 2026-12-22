// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x34e750 GameFunctions::SetSize
// Adapted bodies: none
#include "GameFunctions_34e750.h"

// Reads a size and, when the calling reference is an actor whose process yields an object, passes the size to that
// object. Returns false when parsing fails, otherwise true.
bool GameFunctions::SetSize(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                            TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                            std::uint32_t& a_opcodeOffsetPtr)
{
    float size = 0.0F;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &size)) {
        return false;
    }
    if (Actor* const actor = dynamic_cast<Actor*>(a_thisObj)) {
        if (Obj1064670* const controller = actor->Function675310()) {
            controller->Function1064670(size);
        }
    }
    return true;
}
