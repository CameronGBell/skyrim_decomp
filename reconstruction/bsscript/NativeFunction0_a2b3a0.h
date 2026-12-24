// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: explicit instantiation of the dispatcher template, written from the pinned image listing on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: CC0-1.0
// BSScript::StaticFunctionTag, TESObjectREFR: EXE_RTTI; the template arguments of the owning class, as its RTTI records them
// NativeFunction0: EXE_RTTI
// Stub, stub: GUESS(low)
#pragma once

#include "NativeFunction0.h"

class TESObjectREFR;

namespace BSScript
{
    struct StaticFunctionTag;

    // A static native function has no script object to unpack: the callback receives a null tag.
    template <class R>
    class NativeFunction0<StaticFunctionTag, R> : public NativeFunctionBase
    {
    public:
        using Stub = R (*)(IVirtualMachine* a_vm, std::uint32_t a_stackID, StaticFunctionTag* a_tag);

        bool MarshallAndDispatch(Variable& a_baseValue, IVirtualMachine& a_vm, std::uint32_t a_stackID,
                                         Variable& a_resultValue, const StackFrame& a_frame) const override  // 16
        {
            const Stack* stack = a_frame.parent;
            stack->GetPageForFrame(&a_frame);
            Stub callback = stub;
            R value = callback(&a_vm, a_stackID, nullptr);
            Variable result = PackObject(value, a_vm);
            a_resultValue = result;
            return true;
        }

        Stub stub;  // 50
    };

    // Instantiated in the matching .cpp.
    extern template class NativeFunction0<StaticFunctionTag, TESObjectREFR*>;
}
