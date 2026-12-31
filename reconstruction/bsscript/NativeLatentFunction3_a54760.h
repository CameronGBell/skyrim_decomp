// Source exposure: mixed (the pinned image listing and its run-time type information; through NativeFunctionBase_a0b3b0.h, CommonLibSSE-NG declarations).
// Code origin: adapted from the merged bsscript/NativeFunctionBase_a0b3b0.h and checked against the pinned image listing.
// Adapted bodies: the constructors of NativeFunction3 and NativeLatentFunction3, from NativeFunction2 and NativeLatentFunction1 of the merged bsscript/NativeFunctionBase_a0b3b0.h (the project's own reconstruction there; its MIT line is for CommonLibSSE-NG declarations); no other
// SPDX-License-Identifier: CC0-1.0
// BSScript, NativeLatentFunction3: EXE_RTTI
// NativeFunction3: EXE_RTTI STANDIN; the class of bsscript/NativeFunction3.h stands on another base and has no constructor
// TESObjectREFR: EXE_RTTI; the template arguments of the owning class, as its RTTI records them
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// Stub, _stub, a_fnName, a_className, a_callback, a_vm, Base, R, A0, A1, A2, context: GUESS(low); as in bsscript/NativeFunctionBase_a0b3b0.h
// NativeFunctionBase, NF_util, IsStatic, GetRawType, kNativeFunctionContext, BSTSmartPointer, IVirtualMachine, _isLatent, _retType, _descTable, entries, get, type, value: from bsscript/NativeFunctionBase_a0b3b0.h, labelled there
#pragma once

#include <cstdint>

#include "NativeFunctionBase_a0b3b0.h"

class TESObjectREFR;

namespace BSScript
{
    // Binds a native callback with three arguments, as NativeFunction1 and NativeFunction2 of NativeFunctionBase_a0b3b0.h
    // do for one and two.
    template <class Base, class R, class A0, class A1, class A2>
    class NativeFunction3 : public NF_util::NativeFunctionBase
    {
    public:
        using Stub = void*;

        // Records the name, the callback and the script types of the result and of the three arguments.
        NativeFunction3(const char* a_fnName, const char* a_className, Stub a_callback, const BSTSmartPointer<IVirtualMachine>& a_vm) :
            NativeFunctionBase(a_fnName, a_className, IsStatic<Base>::value, 3),
            _stub(a_callback)
        {
            AutoMemContext context(kNativeFunctionContext);
            _retType = GetRawType<R>(a_vm.get());
            _descTable.entries[0].type = GetRawType<A0>(a_vm.get());
            _descTable.entries[1].type = GetRawType<A1>(a_vm.get());
            _descTable.entries[2].type = GetRawType<A2>(a_vm.get());
        }
        ~NativeFunction3() override;

        Stub _stub;  // 50
    };

    // The same for a function that returns to the script later. Its callback returns bool (taken to say whether the work was started),
    // so the class is made from the binding of a callback that returns bool (as NativeLatentFunction1 of
    // NativeFunctionBase_a0b3b0.h is).
    template <class Base, class R, class A0, class A1, class A2>
    class NativeLatentFunction3 : public NativeFunction3<Base, bool, A0, A1, A2>
    {
    public:
        // Makes the binding of a bool callback, then records R as the result and marks the function as latent.
        NativeLatentFunction3(const char* a_fnName, const char* a_className, void* a_callback, const BSTSmartPointer<IVirtualMachine>& a_vm) :
            NativeFunction3<Base, bool, A0, A1, A2>(a_fnName, a_className, a_callback, a_vm)
        {
            // what the script gets in the end is not the bool of the callback but an R
            this->_retType = GetRawType<R>(a_vm.get());
            this->_isLatent = true;
        }
        ~NativeLatentFunction3() override;
    };
}
