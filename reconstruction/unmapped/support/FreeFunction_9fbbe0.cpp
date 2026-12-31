// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged Function9fc270 and corrected to the pinned image listing.
// policy, handle, result, copy, payload: GUESS(low)
// Adapted bodies: Function9fbbe0 and Functiona138e0, from Function9fc270 in unmapped/support/FreeFunction_9fc270.cpp (this project, CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x9fbbe0 Function9fbbe0
// CI hash: 0x9fbbe0 ?Function9fbbe0@@YA_NPEAUVM_9fc270@@IPEAXPEBUForm_9fc270@@AEBUFixedStr_9fc270@@@Z
// 0xa138e0 Functiona138e0
// CI hash: 0xa138e0 ?Functiona138e0@@YA_NPEAUVM_9fc270@@IPEAXPEBUForm_9fc270@@AEBUFixedStr_9fc270@@@Z
#include "FreeFunction_9fbbe0.h"

// Passes the number of the form and the text on for an object of the type 0x8E; gives what the manager answers. Without a form it logs an error and gives false.
bool Function9fbbe0(VM_9fc270* a_vm, std::uint32_t a_stackID, void* a_obj, const Form_9fc270* a_form, const FixedStr_9fc270& a_str)
{
    bool result = false;
    // NOTE: original function does not check a_vm or the policy returned by getPolicy168 for null.
    Policy_9fc270* const policy = a_vm->vtable00->getPolicy168(a_vm);
    const std::uint64_t  handle = policy->vtable00->getHandle20(policy, 0x8Eu, a_obj);
    if (a_form != nullptr) {
        FixedStr_9fc270 copy(a_str);
        Payload_9fc270  payload(a_form->formID14, copy);
        result = Dispatch_9af400(g_mgr3258ee8, &payload, handle);
    } else {
        a_vm->vtable00->trace10(a_vm, g_errMsg1992db0, a_stackID, 2u);
    }
    return result;
}

// The same for an object of the type 0x8B.
bool Functiona138e0(VM_9fc270* a_vm, std::uint32_t a_stackID, void* a_obj, const Form_9fc270* a_form, const FixedStr_9fc270& a_str)
{
    bool result = false;
    // NOTE: original function does not check a_vm or the policy returned by getPolicy168 for null.
    Policy_9fc270* const policy = a_vm->vtable00->getPolicy168(a_vm);
    const std::uint64_t  handle = policy->vtable00->getHandle20(policy, 0x8Bu, a_obj);
    if (a_form != nullptr) {
        FixedStr_9fc270 copy(a_str);
        Payload_9fc270  payload(a_form->formID14, copy);
        result = Dispatch_9af400(g_mgr3258ee8, &payload, handle);
    } else {
        a_vm->vtable00->trace10(a_vm, g_errMsg1992db0, a_stackID, 2u);
    }
    return result;
}
