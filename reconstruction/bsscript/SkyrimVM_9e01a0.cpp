// Source exposure: mixed (pinned image listing; community declarations; CrashLogger PDB layout; CrashLogger PDB names; the executable's run-time type information).
// Code origin: adapted; SendAndRelayEvent follows the community function named below, the rest is written from the pinned image listing
// 0x9e01a0 SkyrimVM::ProcessEvent
// CI hash: 0x9e01a0 ?ProcessEvent@SkyrimVM@@UEAA?AW4BSEventNotifyControl@@PEBUTESTriggerEnterEvent@@PEAV?$BSTEventSource@UTESTriggerEnterEvent@@@@@Z
// Adapted bodies: SkyrimVM::SendAndRelayEvent, from CommonLibSSE-NG@b93280e src/RE/S/SkyrimVM.cpp:28 (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// args, eventName: GUESS(low) STANDIN; placeholder names
#include "SkyrimVM_9e01a0.h"

// g_text_1845c38: GUESS(low) STANDIN
extern const char g_text_1845c38[];

inline void SkyrimVM::SendAndRelayEvent(VMHandle a_handle, BSFixedString* a_event, BSScript::IFunctionArguments* a_args,
    ISendEventFilter* a_filter)
{
    impl->SendEvent(a_handle, *a_event, a_args);
    RelayEvent(a_handle, a_event, a_args, a_filter);
}

// Sends the script event for entering a trigger to the scripts of the trigger reference.
BSEventNotifyControl SkyrimVM::ProcessEvent(const TESTriggerEnterEvent* a_event, BSTEventSource<TESTriggerEnterEvent>*)
{
    static ScriptEventName eventName(g_text_1845c38);
    MemoryContextScope memoryContext(kScriptMemoryContext);
    const auto* handlePolicy = impl->GetObjectHandlePolicy();
    const auto* object = a_event->target;
    const std::uint32_t formType = object->formType;
    const VMHandle handle = handlePolicy->GetHandleForObject(formType, object);
    BSScript::SingleObjectRefrHandleArgument args(a_event->activator, impl);
    SendAndRelayEvent(handle, &eventName, &args, nullptr);
    return BSEventNotifyControl::kContinue;
}
