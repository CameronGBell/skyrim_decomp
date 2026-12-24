// Source exposure: binary-analysis (the pinned image listing and the image's script function table).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x34dbd0 ScriptEventFunctions::OnOpen
// CI hash: 0x34dbd0 ?OnOpen@ScriptEventFunctions@@SA_NPEBUEventParameter@@PEAVEventScriptData@@PEAVEventReference@@2PEAVEventScript@@PEAVEventLocals@@AEAN@Z
// 0x34dc20 ScriptEventFunctions::OnClose
// CI hash: 0x34dc20 ?OnClose@ScriptEventFunctions@@SA_NPEBUEventParameter@@PEAVEventScriptData@@PEAVEventReference@@2PEAVEventScript@@PEAVEventLocals@@AEAN@Z
// 0x34dc70 ScriptEventFunctions::OnGrab
// CI hash: 0x34dc70 ?OnGrab@ScriptEventFunctions@@SA_NPEBUEventParameter@@PEAVEventScriptData@@PEAVEventReference@@2PEAVEventScript@@PEAVEventLocals@@AEAN@Z
// 0x34dd80 ScriptEventFunctions::OnRelease
// CI hash: 0x34dd80 ?OnRelease@ScriptEventFunctions@@SA_NPEBUEventParameter@@PEAVEventScriptData@@PEAVEventReference@@2PEAVEventScript@@PEAVEventLocals@@AEAN@Z
// 0x357a70 ScriptEventFunctions::OnLoad
// CI hash: 0x357a70 ?OnLoad@ScriptEventFunctions@@SA_NPEBUEventParameter@@PEAVEventScriptData@@PEAVEventReference@@2PEAVEventScript@@PEAVEventLocals@@AEAN@Z
// 0x3580c0 ScriptEventFunctions::OnReset
// CI hash: 0x3580c0 ?OnReset@ScriptEventFunctions@@SA_NPEBUEventParameter@@PEAVEventScriptData@@PEAVEventReference@@2PEAVEventScript@@PEAVEventLocals@@AEAN@Z
// Adapted bodies: none.
#include "ScriptEventFunctions_34dbd0.h"

// Has the reference had the OnOpen event?
bool ScriptEventFunctions::OnOpen(const EventParameter*, EventScriptData*, EventReference* a_thisObj, EventReference*, EventScript*,
    EventLocals* a_locals, double& a_result)
{
    a_result = 0.0;
    if (a_thisObj && a_locals && a_locals->HasEvent(nullptr, ScriptEvent::kOnOpen)) {
        a_result = 1.0;
    }
    return true;
}

// Has the reference had the OnClose event?
bool ScriptEventFunctions::OnClose(const EventParameter*, EventScriptData*, EventReference* a_thisObj, EventReference*, EventScript*,
    EventLocals* a_locals, double& a_result)
{
    a_result = 0.0;
    if (a_thisObj && a_locals && a_locals->HasEvent(nullptr, ScriptEvent::kOnClose)) {
        a_result = 1.0;
    }
    return true;
}

// Has the reference had the OnGrab event?
bool ScriptEventFunctions::OnGrab(const EventParameter*, EventScriptData*, EventReference* a_thisObj, EventReference*, EventScript*,
    EventLocals* a_locals, double& a_result)
{
    a_result = 0.0;
    if (a_thisObj && a_locals && a_locals->HasEvent(nullptr, ScriptEvent::kOnGrab)) {
        a_result = 1.0;
    }
    return true;
}

// Has the reference had the OnRelease event?
bool ScriptEventFunctions::OnRelease(const EventParameter*, EventScriptData*, EventReference* a_thisObj, EventReference*, EventScript*,
    EventLocals* a_locals, double& a_result)
{
    a_result = 0.0;
    if (a_thisObj && a_locals && a_locals->HasEvent(nullptr, ScriptEvent::kOnRelease)) {
        a_result = 1.0;
    }
    return true;
}

// Has the reference had the OnLoad event?
bool ScriptEventFunctions::OnLoad(const EventParameter*, EventScriptData*, EventReference* a_thisObj, EventReference*, EventScript*,
    EventLocals* a_locals, double& a_result)
{
    a_result = 0.0;
    if (a_thisObj && a_locals && a_locals->HasEvent(nullptr, ScriptEvent::kOnLoad)) {
        a_result = 1.0;
    }
    return true;
}

// Has the reference had the OnReset event?
bool ScriptEventFunctions::OnReset(const EventParameter*, EventScriptData*, EventReference* a_thisObj, EventReference*, EventScript*,
    EventLocals* a_locals, double& a_result)
{
    a_result = 0.0;
    if (a_thisObj && a_locals && a_locals->HasEvent(nullptr, ScriptEvent::kOnReset)) {
        a_result = 1.0;
    }
    return true;
}
