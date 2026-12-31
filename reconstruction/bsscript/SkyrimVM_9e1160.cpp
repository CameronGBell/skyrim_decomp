// Source exposure: mixed (pinned image listing; community declarations; CrashLogger PDB layout; CrashLogger PDB names).
// Code origin: original reconstruction with names and declarations labelled in the header.
// 0x9e1160 SkyrimVM::SendAnimationEvent
// CI hash: 0x9e1160 ?SendAnimationEvent@SkyrimVM@@QEAAX_KIAEBVBSFixedString@@@Z
// Adapted bodies: none
#include "SkyrimVM_9e1160.h"

namespace
{
    // The event name, built on first use.
    inline const BSFixedString& GetAnimationEventName()
    {
        static const ScriptEventName name(g_text_1992258);
        return name;
    }
}

// Send the animation event to the handle's scripts when the form is a reference.
void SkyrimVM::SendAnimationEvent(VMHandle a_handle, std::uint32_t a_formID, const BSFixedString& a_tag)
{
    TESForm* form = LookupFormByID(a_formID);
    if (!form) {
        return;
    }
    const TESObjectREFR* sender = form->AsReference2();
    if (!sender) {
        return;
    }

    const auto& animationEventName = GetAnimationEventName();
    ScriptMemoryContext memoryContext;
    auto* vm = impl;
    BSScript::AnimationEventArguments args(sender, a_tag, vm);
    vm->SendEvent(a_handle, animationEventName, &args);
}
