// Source exposure: binary-analysis (the pinned image listing and the image's script function table).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// OnOpen, OnClose, OnGrab, OnRelease, OnLoad, OnReset: OBSERVED; the function names in the image's script function table
// ScriptEventFunctions, EventParameter, EventScript, EventScriptData, EventReference, EventLocals, EventLocals::HasEvent, ScriptEvent: GUESS(low) STANDIN
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_result, a_source, a_event: GUESS(low)
#pragma once

#include <cstdint>

struct EventParameter;
class EventScript;
class EventScriptData;
class EventReference;

// What can happen to a reference, one bit for each event.
enum class ScriptEvent : std::uint32_t
{
    kOnLoad = 0x1000,
    kOnOpen = 0x10000,
    kOnClose = 0x20000,
    kOnGrab = 0x80000,
    kOnRelease = 0x100000,
    kOnReset = 0x80000000,
};

// The variables of a running script and the events it has been told about.
class EventLocals
{
public:
    // A null source stands for any.
    bool HasEvent(const EventReference* a_source, ScriptEvent a_event);  // callee at 0x341cb0
};

// Each function answers 1 when its event has happened to the reference the script runs on, else 0.
struct ScriptEventFunctions
{
    static bool OnOpen(const EventParameter* a_paramInfo, EventScriptData* a_scriptData, EventReference* a_thisObj,
        EventReference* a_containingObj, EventScript* a_scriptObj, EventLocals* a_locals, double& a_result);
    static bool OnClose(const EventParameter* a_paramInfo, EventScriptData* a_scriptData, EventReference* a_thisObj,
        EventReference* a_containingObj, EventScript* a_scriptObj, EventLocals* a_locals, double& a_result);
    static bool OnGrab(const EventParameter* a_paramInfo, EventScriptData* a_scriptData, EventReference* a_thisObj,
        EventReference* a_containingObj, EventScript* a_scriptObj, EventLocals* a_locals, double& a_result);
    static bool OnRelease(const EventParameter* a_paramInfo, EventScriptData* a_scriptData, EventReference* a_thisObj,
        EventReference* a_containingObj, EventScript* a_scriptObj, EventLocals* a_locals, double& a_result);
    static bool OnLoad(const EventParameter* a_paramInfo, EventScriptData* a_scriptData, EventReference* a_thisObj,
        EventReference* a_containingObj, EventScript* a_scriptObj, EventLocals* a_locals, double& a_result);
    static bool OnReset(const EventParameter* a_paramInfo, EventScriptData* a_scriptData, EventReference* a_thisObj,
        EventReference* a_containingObj, EventScript* a_scriptObj, EventLocals* a_locals, double& a_result);
};
