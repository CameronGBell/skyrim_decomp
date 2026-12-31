// Source exposure: mixed (community declarations; run-time type names of the pinned image; the pinned image listing; declarations of bsscript/IVirtualMachine.h, bsscript/NativeFunction1_a17610.h, bsscript/NativeFunctionBase.h and bsscript/TESObjectCELL_a3ffc0.h, labelled there).
// Code origin: adapted from the merged twin 0xa17610 (bsscript/NativeFunction1_a17610) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScript, TESNPC, NativeFunction1: EXE_RTTI
// Variable, IVirtualMachine, StackFrame, MarshallAndDispatch: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from bsscript/NativeFunctionBase.h, labelled there
// ResolveNPC, HoldsForm, FormOf, kNPCType, result, handle: GUESS(low) STANDIN; follow ResolveLocation of the merged bsscript/NativeFunction1_a17610.h
// UnpackArgument, TESObjectCELL, BSTSmartPointer, type, IsObject, GetObject, GetStackFrameVariable, parent, size, UnpackObject, Object, get, GetHandle, HandleIsType, IsHandleObjectAvailable, GetObjectForHandle, VMHandle, VMTypeID, g_objectHandlePolicy: from bsscript/NativeFunction1_a17610.h, bsscript/TESObjectCELL_a3ffc0.h, bsscript/NativeFunctionBase.h, bsscript/IVirtualMachine.h, labelled there
// a_value, a_frame, a_index, a_page, a_type, a_object, ptr: GUESS(low)
// Adapted bodies: the compared body is adapted from the merged twin 0xa17610 (bsscript/NativeFunction1_a17610).
#pragma once

#include "IVirtualMachine.h"
#include "NativeFunctionBase.h"
#include "NativeFunction1_a17610.h"
#include "TESObjectCELL_a3ffc0.h"

class TESNPC;

namespace BSScript
{
    // Whether a script value holds an object whose handle is of the given form type.
    inline bool HoldsForm(Variable& a_value, VMTypeID a_type)
    {
        if (!a_value.type.IsObject()) {
            return false;
        }
        BSTSmartPointer<Object>& ptr = a_value.GetObject();
        return ptr && g_objectHandlePolicy->HandleIsType(a_type, ptr->GetHandle());
    }

    // The form a script object stands for; null without an object and when its handle no longer refers to a live one.
    inline void* FormOf(Object* a_object, VMTypeID a_type)
    {
        void* result = nullptr;
        if (a_object) {
            VMHandle handle = a_object->GetHandle();
            if (g_objectHandlePolicy->IsHandleObjectAvailable(handle)) {
                result = g_objectHandlePolicy->GetObjectForHandle(a_type, handle);
            }
        }
        return result;
    }

    // Reads the actor base a script value stands for; null unless it is an object of that type.
    inline TESNPC* ResolveNPC(Variable& a_value)
    {
        constexpr VMTypeID kNPCType = 0x2B;  // FormType::NPC
        TESNPC* result = nullptr;
        if (HoldsForm(a_value, kNPCType)) {
            result = static_cast<TESNPC*>(FormOf(a_value.GetObject().get(), kNPCType));
        }
        return result;
    }

    // An index past the frame reads as null.
    template <>
    inline TESNPC* UnpackArgument<TESNPC*>(const StackFrame& a_frame, std::uint32_t a_index,
        std::uint32_t a_page, IVirtualMachine&)
    {
        return a_index < a_frame.size
            ? ResolveNPC(a_frame.parent->GetStackFrameVariable(&a_frame, a_index, a_page))
            : nullptr;
    }

    // MarshallAndDispatch is instantiated in the matching .cpp.
    extern template class NativeFunction1<TESObjectCELL, void, TESNPC*>;
}
