// Source exposure: mixed (pinned image listing; community declarations; CrashLogger PDB layout; CrashLogger PDB names; the executable's run-time type information).
// Code origin: adapted; SendAndRelayEvent follows the community function named below, the rest is written from the pinned image listing
// 0x9e0b20 SkyrimVM::ProcessEvent
// CI hash: 0x9e0b20 ?ProcessEvent@SkyrimVM@@UEAA?AW4BSEventNotifyControl@@PEBUTESAmiiboForcedStopDetectionEvent@@PEAV?$BSTEventSource@UTESAmiiboForcedStopDetectionEvent@@@@@Z
// Adapted bodies: SkyrimVM::SendAndRelayEvent, from CommonLibSSE-NG@b93280e src/RE/S/SkyrimVM.cpp:28 (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// args, eventName: GUESS(low) STANDIN; placeholder names
#include "SkyrimVM_9e0b20.h"

// g_text_1992080: GUESS(low) STANDIN
extern const char g_text_1992080[];

inline void SkyrimVM::SendAndRelayEvent(VMHandle a_handle, BSFixedString* a_event, BSScript::IFunctionArguments* a_args,
    ISendEventFilter* a_filter)
{
    impl->SendEvent(a_handle, *a_event, a_args);
    RelayEvent(a_handle, a_event, a_args, a_filter);
}

// Sends the script event for a forced stop of amiibo detection to the player's scripts.
BSEventNotifyControl SkyrimVM::ProcessEvent(const TESAmiiboForcedStopDetectionEvent*, BSTEventSource<TESAmiiboForcedStopDetectionEvent>*)
{
    static ScriptEventName eventName(g_text_1992080);
    MemoryContextScope memoryContext(kScriptMemoryContext);
    const auto* handlePolicy = impl->GetObjectHandlePolicy();
    const auto* object = g_player;
    const std::uint32_t formType = object->formType;
    const VMHandle handle = handlePolicy->GetHandleForObject(formType, object);
    BSScript::ZeroFunctionArguments args;
    SendAndRelayEvent(handle, &eventName, &args, nullptr);
    return BSEventNotifyControl::kContinue;
}
