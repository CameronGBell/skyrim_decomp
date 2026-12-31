// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through the included bsscript/IVirtualMachine.h, bsscript/NativeFunction0.h, bsscript/NativeFunctionValues.h and bsscript/TESObjectARMO_a0a020.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: the class and its MarshallAndDispatch are adapted from the merged bsscript/NativeFunction0_a0e710.h, here for float results only, on the community declarations in NativeFunctionBase.h; checked against the pinned image listing.
// NativeFunction0<TESObjectARMO, float>, NativeFunction0<TESObjectLIGH, float>: EXE_RTTI; the template and its arguments, as the run-time type information records them
// TESObjectLIGH: EXE_RTTI STANDIN; holds only the script type id UnpackObject asks for
// FORMTYPE: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Base, Stub, stub, stack, callback, success, base, value, result: GUESS(low); as in NativeFunction0_a0e710.h
// IVirtualMachine, PackObject, UnpackObject, VMTypeID: from bsscript/IVirtualMachine.h, labelled there
// TESObjectARMO: from bsscript/TESObjectARMO_a0a020.h, labelled there
// BSScript, NativeFunctionBase, MarshallAndDispatch, Stack, StackFrame, Variable, parent, GetPageForFrame: from bsscript/NativeFunctionBase.h, labelled there
// Adapted bodies: NativeFunction0::MarshallAndDispatch, from the same function in reconstruction/bsscript/NativeFunction0_a0e710.h
// a_base, a_baseValue, a_frame, a_resultValue, a_stackID, a_vm: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

#include "IVirtualMachine.h"
#include "NativeFunction0.h"
#include "NativeFunctionValues.h"
#include "TESObjectARMO_a0a020.h"

class TESObjectLIGH
{
public:
    static constexpr VMTypeID FORMTYPE = 0x1F;  // FormType::Light
};

namespace BSScript
{
    // A native function with no arguments that runs on a script object of type Base and returns a float. It keeps a
    // success flag, as the version that returns nothing does. NativeFunction0_a0e710.h has this form for whole numbers.
    template <class Base>
    class NativeFunction0<Base, float> : public NativeFunctionBase
    {
    public:
        using Stub = float (*)(IVirtualMachine* a_vm, std::uint32_t a_stackID, Base* a_base);

        // Reads the object the script called this on. A null object fails the call and leaves the result alone;
        // otherwise the native callback runs and its result is stored for the script.
        bool MarshallAndDispatch(Variable& a_baseValue, IVirtualMachine& a_vm, std::uint32_t a_stackID,
                                 Variable& a_resultValue, const StackFrame& a_frame) const override  // 16
        {
            const Stack* stack = a_frame.parent;
            // The page of the arguments is asked for here as in every binder; without arguments nothing is read from it.
            stack->GetPageForFrame(&a_frame);
            Stub callback = stub;
            bool success = true;
            Base* base = UnpackObject<Base>(a_baseValue, a_vm);
            if (base) {
                float value = callback(&a_vm, a_stackID, base);
                Variable result = PackObject(value, a_vm);
                a_resultValue = result;
            } else {
                success = false;
            }
            return success;
        }

        Stub stub;  // 50
    };

    // Instantiated in the matching .cpp.
    extern template class NativeFunction0<TESObjectARMO, float>;
    extern template class NativeFunction0<TESObjectLIGH, float>;
}
