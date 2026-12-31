// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa0f0c0 Functiona0f0c0
// Adapted bodies: none.
#include "FreeFunction_a0f0c0.h"

// Unpacks one object argument and the receiver, invokes the native callback, and stores the integer result.
bool Functiona0f0c0(const Dispatcher_a0f0c0* a_self, Variable_a0f0c0& a_baseValue,
    VirtualMachine_a0f0c0& a_vm, std::uint32_t a_stackID,
    Variable_a0f0c0& a_resultValue, const ScriptFrame_a0f0c0& a_frame)
{
    const ScriptStack_a0f0c0* stack = a_frame.parent;
    std::uint32_t           page = stack->GetPageForFrame(&a_frame);
    bool                    success = true;
    Object_a0f0c0*          arg0 = UnpackArg_a0f0c0(a_frame, 0, page, a_vm);
    Dispatcher_a0f0c0::Stub callback = a_self->stub;
    Object_a0f0c0*          base = UnpackObject_a0d920(a_baseValue, a_vm);
    if (base) {
        std::int32_t    value = callback(&a_vm, a_stackID, base, arg0);
        Variable_a0f0c0 result = PackInt_a0f0c0(value);
        a_resultValue = result;
    } else {
        success = false;
    }
    return success;
}
