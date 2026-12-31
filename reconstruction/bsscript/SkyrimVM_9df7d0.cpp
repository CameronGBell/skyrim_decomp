// Source exposure: mixed (pinned image listing, CrashLogger PDB names and community declarations; the executable's run-time type information).
// Code origin: original reconstruction; names as labelled in the header.
// 0x9df7d0 SkyrimVM::ProcessEvent
// CI hash: 0x9df7d0 ?ProcessEvent@SkyrimVM@@UEAAIPEBUTESTopicInfoEvent@@PEAV?$BSTEventSource@UTESTopicInfoEvent@@@@@Z
// Adapted bodies: none
// vm, arguments, memory: GUESS(low) STANDIN; placeholder names
#include "SkyrimVM_9df7d0.h"

// Runs the script fragment of a topic line and calls the finished callback when none was started.
std::uint32_t SkyrimVM::ProcessEvent(const TESTopicInfoEvent* a_event, BSTEventSource<TESTopicInfoEvent>*)
{
    BSFixedStringCS methodName;
    const bool found = a_event->kind == 0
        ? fragmentSystem.FindTopicStart(a_event->formID, methodName)
        : fragmentSystem.FindTopicEnd(a_event->formID, methodName);
    TopicClassName className;
    bool dispatched = false;
    if (found && fragmentSystem.FindTopicClass(a_event->formID, className)) {
        if (const auto* form = LookupFormByID(a_event->formID)) {
            MemoryContextScope memory(kScriptMemoryContext);
            CallbackPtr callback(new SkyrimScript::EventCallbackAdapter(objectBindPolicy, a_event->finishedCallback));
            auto* policy = impl->GetObjectHandlePolicy1();
            const std::uint32_t formType = form->formType;
            const auto handle = policy->GetHandleForObject(formType, form);
            auto* vm = impl;
            SingleObjectRefrHandleArgument arguments(a_event->speaker, vm);
            dispatched = vm->DispatchUnboundMethodCall(handle, className, methodName, &arguments, callback);
        }
    }

    if (!dispatched && a_event->finishedCallback) {
        a_event->finishedCallback->OnComplete();
    }
    return 0;
}
