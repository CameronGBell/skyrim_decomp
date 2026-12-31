// Source exposure: mixed (the pinned image's RTTI and listing; shared dispatcher headers with CommonLibSSE-NG declarations: bsscript/StaticFunctionTag.h, bsscript/NativeFunctionBase.h, bsscript/IVirtualMachine.h, bsscript/NativeFunction1_a1c640.h and bsscript/TESQuest_a14fd0.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: explicit instantiation of the shared dispatcher template, adapted from the merged twin 0xa1c640 (bsscript/NativeFunction1_a1c640) and written from the pinned image listing.
// 0xa21ac0 BSScript::NativeFunction1<BSScript::StaticFunctionTag, void, TESQuest*>::MarshallAndDispatch
// Adapted bodies: HoldsForm, FormOf, ResolveForm and the UnpackArgument specialisation, from ResolveReference and UnpackArgument in bsscript/NativeFunction1_a1c640.h (this project, MIT; CommonLibSSE-NG@b93280e, MIT).
// ResolveForm, HoldsForm, FormOf, T, a_value, a_object, result, ptr, handle, a_frame, a_index, a_page: GUESS(low); the first is named like ResolveReference in bsscript/NativeFunction1_a1c640.h
// NativeFunction1, StaticFunctionTag, TESQuest, FORMTYPE, NoneVariable: from bsscript/StaticFunctionTag.h, bsscript/TESQuest_a14fd0.h and bsscript/NativeFunction1_a1c640.h, labelled there
// BSScript, Variable, StackFrame, type, IsObject, GetObject, GetStackFrameVariable, parent, size, UnpackArgument, BSTSmartPointer, Object, get, GetHandle, VMHandle, IVirtualMachine, g_objectHandlePolicy, HandleIsType, IsHandleObjectAvailable, GetObjectForHandle: from bsscript/NativeFunctionBase.h and bsscript/IVirtualMachine.h, labelled there
#pragma once

#include <cstdint>

#include "TESQuest_a14fd0.h"
#include "IVirtualMachine.h"
#include "NativeFunction1_a1c640.h"
#include "NativeFunctionBase.h"
#include "StaticFunctionTag.h"

namespace BSScript
{
    // Whether a script value holds an object whose handle is of T's form type.
    template <class T>
    inline bool HoldsForm(Variable& a_value)
    {
        if (!a_value.type.IsObject()) {
            return false;
        }
        BSTSmartPointer<Object>& ptr = a_value.GetObject();
        return ptr && g_objectHandlePolicy->HandleIsType(T::FORMTYPE, ptr->GetHandle());
    }

    // The form a script object stands for; null without an object and when its handle no longer refers to a live one.
    template <class T>
    inline T* FormOf(Object* a_object)
    {
        T* result = nullptr;
        if (a_object) {
            VMHandle handle = a_object->GetHandle();
            if (g_objectHandlePolicy->IsHandleObjectAvailable(handle)) {
                result = static_cast<T*>(g_objectHandlePolicy->GetObjectForHandle(T::FORMTYPE, handle));
            }
        }
        return result;
    }

    // Reads the form a script value stands for; null unless it is an object of that type.
    template <class T>
    inline T* ResolveForm(Variable& a_value)
    {
        T* result = nullptr;
        if (HoldsForm<T>(a_value)) {
            result = FormOf<T>(a_value.GetObject().get());
        }
        return result;
    }

    // An index past the frame reads as null.
    template <>
    inline TESQuest* UnpackArgument<TESQuest*>(const StackFrame& a_frame, std::uint32_t a_index, std::uint32_t a_page,
        IVirtualMachine&)
    {
        return a_index < a_frame.size
            ? ResolveForm<TESQuest>(a_frame.parent->GetStackFrameVariable(&a_frame, a_index, a_page))
            : nullptr;
    }

    // MarshallAndDispatch is instantiated in the matching .cpp.
    extern template class NativeFunction1<StaticFunctionTag, void, TESQuest*>;
}
