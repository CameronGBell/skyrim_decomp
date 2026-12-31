// Source exposure: mixed (pinned image listing, CrashLogger PDB names and community declarations; 2013 map names; sibling source f4_decomp, only named by the origin check).
// Code origin: original reconstruction; names as labelled in the header.
// 0x9ddd80 SkyrimVM::ProcessEvent
// CI hash: 0x9ddd80 ?ProcessEvent@SkyrimVM@@UEAA?AW4NotifyControl@BSEvent@@AEBUTESPackageEvent@@PEAV?$BSTEventSource@UTESPackageEvent@@@@@Z
// Adapted bodies: none
#include "SkyrimVM_9ddd80.h"

// Runs the package fragment for a package start, end or change and sends the matching
// script event to the actor and its related objects.
BSEvent::NotifyControl SkyrimVM::ProcessEvent(const TESPackageEvent& a_event, BSTEventSource<TESPackageEvent>*)
{
    static ScriptEventName sPackageStartEventC(g_text_1845b68);
    static ScriptEventName sPackageEndEventC(g_text_1845b88);
    static ScriptEventName sPackageChangeEventC(g_text_1845be0);
    PackageEventString className;
    PackageEventString methodName;
    PackageEventString eventName;

    bool found;
    if (a_event.kind == TESPackageEvent::Kind::Start) {
        eventName = sPackageStartEventC;
        found = fragmentSystem.GetPackageBeginFragment(a_event.packageID, className, methodName);
    } else if (a_event.kind == TESPackageEvent::Kind::End) {
        eventName = sPackageEndEventC;
        found = fragmentSystem.GetPackageEndFragment(a_event.packageID, className, methodName);
    } else {
        eventName = sPackageChangeEventC;
        found = fragmentSystem.GetPackageChangeFragment(a_event.packageID, className, methodName);
    }

    constexpr std::uint8_t kPackageType = 0x4f;
    TESForm* package = LookupFormByID(a_event.packageID);
    if (!package || package->formType != kPackageType) {
        package = nullptr;
    }

    AutoMemContext memory(ScriptRegistryContext);
    if (found && package) {
        auto& policy = impl->GetObjectHandlePolicy();
        const std::uint32_t formType = package->formType;
        const auto handle = policy.GetHandleForObject(formType, package);
        auto* vm = impl;
        CallbackPtr callback;
        SingleActorArgument arguments(a_event.actor, *vm);
        vm->DispatchMethodCall(handle, className, methodName, arguments, callback);
    }

    auto& policy = impl->GetObjectHandlePolicy();
    const std::uint32_t formType = a_event.actor->formType;
    const auto handle = policy.GetHandleForObject(formType, a_event.actor.operator->());
    auto* vm = impl;
    SinglePackageArgument arguments(static_cast<const TESPackage*>(package), *vm);
    SendEventToObjectAndRelated(handle, eventName, arguments);
    return BSEvent::NotifyControl::Continue;
}
