// Source exposure: mixed (run-time type information of the image; CrashLogger PDB name; community declarations; declarations of the included merged headers; the pinned image listing).
// Code origin: reconstruction written from the pinned image listing, on the project dispatcher headers; BGSKeyword form type value from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NativeFunction1, TESForm: EXE_RTTI
// FORMTYPE: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ResolveBGSKeyword, UnpackArgument, PackObject, Stub, stub: GUESS(low)
// Note: CrashLogger PDB names 0xa39820 BSWin32VirtualKeyboardDevice::Shutdown; the binary RTTI and code show BSScript::NativeFunction1<TESForm, bool, BGSKeyword*>::MarshallAndDispatch.
#pragma once

#include "bsscript/NativeFunction1.h"
#include "bsscript/IVirtualMachine.h"
#include "BGSKeyword_9d1c20.h"

class TESForm;

namespace BSScript
{
    // Defined elsewhere in the image; reads the script object the function was called on.
    extern template TESForm* UnpackObject<TESForm>(Variable& a_value, IVirtualMachine& a_vm);

    // Reads the BGSKeyword a script value stands for; anything else, or an object that is gone, reads as null.
    inline BGSKeyword* ResolveBGSKeyword(Variable& a_value)
    {
        BGSKeyword* result = nullptr;
        if (a_value.type.IsObject()) {
            BSTSmartPointer<Object>& ptr = a_value.GetObject();
            if (ptr.get() && g_objectHandlePolicy->HandleIsType(BGSKeyword::FORMTYPE, ptr->GetHandle())) {
                Object* object = a_value.GetObject().get();
                if (object) {
                    VMHandle handle = object->GetHandle();
                    if (g_objectHandlePolicy->IsHandleObjectAvailable(handle)) {
                        result = static_cast<BGSKeyword*>(
                            g_objectHandlePolicy->GetObjectForHandle(BGSKeyword::FORMTYPE, handle));
                    }
                }
            }
        }
        return result;
    }

    // An index past the frame reads as null.
    template <>
    inline BGSKeyword* UnpackArgument<BGSKeyword*>(const StackFrame& a_frame, std::uint32_t a_index,
        std::uint32_t a_page, IVirtualMachine&)
    {
        if (a_index < a_frame.size) {
            return ResolveBGSKeyword(a_frame.parent->GetStackFrameVariable(&a_frame, a_index, a_page));
        }
        return nullptr;
    }

    // Packs a bool into a script value.
    inline Variable PackObject(bool a_src, IVirtualMachine&)
    {
        TypeInfo type(TypeInfo::kBool);
        Variable result(type);
        result.value = a_src ? 1u : 0u;
        return result;
    }

    // The dispatcher for functions that return a bool: one success flag, as in the void dispatcher of the shared header.
    template <class Base, class A0>
    class NativeFunction1<Base, bool, A0> : public NativeFunctionBase
    {
    public:
        using Stub = bool (*)(IVirtualMachine* a_vm, std::uint32_t a_stackID, Base* a_base, A0 a_arg0);

        bool MarshallAndDispatch(Variable& a_baseValue, IVirtualMachine& a_vm, std::uint32_t a_stackID,
                                         Variable& a_resultValue, const StackFrame& a_frame) const override  // 16
        {
            const Stack* stack = a_frame.parent;
            std::uint32_t page = stack->GetPageForFrame(&a_frame);
            A0 arg0 = UnpackArgument<A0>(a_frame, 0, page, a_vm);
            Stub callback = stub;
            bool success = true;
            Base* base = UnpackObject<Base>(a_baseValue, a_vm);
            if (base) {
                bool value = callback(&a_vm, a_stackID, base, arg0);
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
    extern template class NativeFunction1<TESForm, bool, BGSKeyword*>;
}
