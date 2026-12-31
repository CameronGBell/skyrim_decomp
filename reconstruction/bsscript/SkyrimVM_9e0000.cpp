// Source exposure: mixed (pinned image listing; community declarations; CrashLogger PDB layout; CrashLogger PDB names; the executable's run-time type information).
// Code origin: adapted; SendAndRelayEvent follows the community function named below, the rest is written from the pinned image listing
// 0x9e0000 SkyrimVM::ProcessEvent
// CI hash: 0x9e0000 ?ProcessEvent@SkyrimVM@@UEAA?AW4BSEventNotifyControl@@PEBUTESTriggerEvent@@PEAV?$BSTEventSource@UTESTriggerEvent@@@@@Z
// Adapted bodies: SkyrimVM::SendAndRelayEvent, from CommonLibSSE-NG@b93280e src/RE/S/SkyrimVM.cpp:28 (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// args, eventName: GUESS(low) STANDIN; placeholder names
#include "SkyrimVM_9e0000.h"

// g_text_1845c18: GUESS(low) STANDIN
extern const char g_text_1845c18[];

inline void SkyrimVM::SendAndRelayEvent(VMHandle a_handle, BSFixedString* a_event, BSScript::IFunctionArguments* a_args,
    ISendEventFilter* a_filter)
{
    impl->SendEvent(a_handle, *a_event, a_args);
    RelayEvent(a_handle, a_event, a_args, a_filter);
}

// Sends the script event for a trigger to the scripts of the trigger reference.
BSEventNotifyControl SkyrimVM::ProcessEvent(const TESTriggerEvent* a_event, BSTEventSource<TESTriggerEvent>*)
{
    static ScriptEventName eventName(g_text_1845c18);
    MemoryContextScope memoryContext(kScriptMemoryContext);
    const auto* handlePolicy = impl->GetObjectHandlePolicy();
    const auto* object = a_event->target;
    const std::uint32_t formType = object->formType;
    const VMHandle handle = handlePolicy->GetHandleForObject(formType, object);
    BSScript::SingleObjectRefrHandleArgument args(a_event->activator, impl);
    SendAndRelayEvent(handle, &eventName, &args, nullptr);
    return BSEventNotifyControl::kContinue;
}
