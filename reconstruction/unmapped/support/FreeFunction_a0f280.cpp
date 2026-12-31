// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from matched repository exemplar 0xa0f0c0 (reconstruction/unmapped/support/FreeFunction_a0f0c0.cpp); names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Functiona0f280 from matched repository exemplar 0xa0f0c0 (reconstruction/unmapped/support/FreeFunction_a0f0c0.cpp).
// 0xa0f280 Functiona0f280
// CI hash: 0xa0f280 ?Functiona0f280@@YA_NPEBUDispatcher_a0f280@@AEAUVariable_a0f280@@AEAUVirtualMachine_a0f280@@I1AEBUScriptFrame_a0f280@@@Z
#include "FreeFunction_a0f280.h"

// Unpacks one object argument and the receiver, invokes the native callback, and stores the integer result.
bool Functiona0f280(const Dispatcher_a0f280* a_self, Variable_a0f280& a_baseValue,
    VirtualMachine_a0f280& a_vm, std::uint32_t a_stackID,
    Variable_a0f280& a_resultValue, const ScriptFrame_a0f280& a_frame)
{
    const ScriptStack_a0f280* stack = a_frame.parent;
    std::uint32_t           page = stack->GetPageForFrame(&a_frame);
    bool                    success = true;
    Object_a0f280*          arg0 = UnpackArg_a0f280(a_frame, 0, page, a_vm);
    Dispatcher_a0f280::Stub callback = a_self->stub;
    Object_a0f280*          base = UnpackObject_a0d920(a_baseValue, a_vm);
    if (base) {
        std::int32_t    value = callback(&a_vm, a_stackID, base, arg0);
        Variable_a0f280 result = PackInt_a0f280(value);
        a_resultValue = result;
    } else {
        success = false;
    }
    return success;
}
