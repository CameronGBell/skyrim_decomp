// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (binary-analysis of the pinned image; RTTI-derived names through bsscript/LatentResult_9c1a90.h).
// Code origin: original reconstruction of a Papyrus PlayAnimationAndWait-like latent handler that rejects actors, plays an animation event, registers a wait callback, and returns a boolean latent result when not deferred.
// Functiona473f0, Form_a473f0, FixedString_a473f0, WaitRequest_a473f0: GUESS(low) STANDIN; original names unknown.
// ResultMachine_9c1a90, ResultType_9c1a90, ResultValue_9c1a90: from bsscript/LatentResult_9c1a90.h, labelled there.
// Adapted bodies: none
// 0xa473f0 Functiona473f0

#include "FreeFunction_a473f0.h"

// Starts a_eventName on non-actor a_form and registers a_endEventName, or immediately returns a boolean latent result.
bool Functiona473f0(
    VM_a473f0* a_vm,
    std::uint32_t a_stackID,
    Form_a473f0* a_form,
    const FixedString_a473f0* a_eventName,
    const FixedString_a473f0* a_endEventName) {
    bool played = false;
    bool returnNow = true;

    if (!a_form->AsActor()) {
        const FixedString_a473f0 eventName(*a_eventName);
        played = a_form->animHolder38.PlayAnimation(eventName);
        if (played) {
            bool registered;
            {
                const FixedString_a473f0 endEvent(*a_endEventName);
                const WaitRequest_a473f0 request(a_form->formID14, endEvent);
                registered = g_manager_a473f0->Register9af0d0(request, a_vm, a_stackID);
            }
            if (!registered) {
                LogError_a473f0(a_form, g_msgFail_a473f0, a_vm, a_stackID, 1u);
            } else {
                returnNow = false;
            }
        }
    } else {
        LogError_a473f0(a_form, g_msgActor_a473f0, a_vm, a_stackID, 2u);
    }

    if (returnNow) {
        a_vm->ReturnFromLatent(a_stackID, BoolValue_a473f0(played));
    }
    return true;
}
