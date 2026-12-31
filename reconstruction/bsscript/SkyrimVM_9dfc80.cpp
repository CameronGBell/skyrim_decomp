// Source exposure: mixed (pinned image listing; community declarations; CrashLogger PDB layout; CrashLogger PDB names; the executable's run-time type information).
// Code origin: adapted; SendAndRelayEvent follows the community function named below, the rest is written from the pinned image listing
// 0x9dfc80 SkyrimVM::ProcessEvent
// CI hash: 0x9dfc80 ?ProcessEvent@SkyrimVM@@UEAA?AW4BSEventNotifyControl@@PEBUTESTrapHitEvent@@PEAV?$BSTEventSource@UTESTrapHitEvent@@@@@Z
// Adapted bodies: SkyrimVM::SendAndRelayEvent, from CommonLibSSE-NG@b93280e src/RE/S/SkyrimVM.cpp:28 (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// args, hit, start, stop: GUESS(low) STANDIN; placeholder names
#include "SkyrimVM_9dfc80.h"

// g_text_19921d8: GUESS(low) STANDIN
extern const char g_text_19921d8[];
// g_text_19921e8: GUESS(low) STANDIN
extern const char g_text_19921e8[];
// g_text_19921f8: GUESS(low) STANDIN
extern const char g_text_19921f8[];

inline void SkyrimVM::SendAndRelayEvent(VMHandle a_handle, BSFixedString* a_event, BSScript::IFunctionArguments* a_args,
    ISendEventFilter* a_filter)
{
    impl->SendEvent(a_handle, *a_event, a_args);
    RelayEvent(a_handle, a_event, a_args, a_filter);
}

// Sends the script event that matches the phase of a trap hit on an actor.
BSEventNotifyControl SkyrimVM::ProcessEvent(const TESTrapHitEvent* a_event, BSTEventSource<TESTrapHitEvent>*)
{
    constexpr std::uint8_t kActorFormType = 0x3E;
    auto* reference = a_event->target.get();
    auto* target = reference->formType == kActorFormType ? reference : nullptr;
    if (!target ||
        target->IsInvalidTrapTarget(false) || !a_event->trap) {
        return BSEventNotifyControl::kContinue;
    }

    static ScriptEventName hit(g_text_19921d8);
    static ScriptEventName start(g_text_19921e8);
    static ScriptEventName stop(g_text_19921f8);

    MemoryContextScope memoryContext(kScriptMemoryContext);
    const auto* policy = impl->GetObjectHandlePolicy();
    const auto* object = a_event->trap;
    const std::uint32_t formType = object->formType;
    const auto handle = policy->GetHandleForObject(formType, object);
    switch (a_event->phase) {
    case TESTrapHitEvent::Phase::kHit: {
        BSScript::TrapHitArguments args(a_event, impl);
        SendAndRelayEvent(handle, &hit, &args, nullptr);
        return BSEventNotifyControl::kContinue;
    }
    case TESTrapHitEvent::Phase::kStart: {
        BSScript::TrapHitArguments args(a_event, impl);
        SendAndRelayEvent(handle, &start, &args, nullptr);
        return BSEventNotifyControl::kContinue;
    }
    case TESTrapHitEvent::Phase::kStop: {
        BSScript::SingleObjectRefrHandleArgument args(a_event->target, impl);
        SendAndRelayEvent(handle, &stop, &args, nullptr);
        return BSEventNotifyControl::kContinue;
    }
    }

    return BSEventNotifyControl::kContinue;
}
