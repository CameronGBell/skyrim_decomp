// Source exposure: mixed (run-time type information of the image; community declarations; declarations of the included merged headers; the pinned image listing).
// Code origin: reconstruction written from the pinned image listing, on the project dispatcher headers; the dispatcher comes from the header of its twin 0xa105d0 (bsscript/NativeFunction1_a105d0.h); EffectSetting form type value from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NativeFunction1: EXE_RTTI
// FORMTYPE: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ResolveEffectSetting, UnpackArgument: GUESS(low)
// NativeFunction1 for functions that return a bool, PackObject, Stub, stub: declared and labelled in the included NativeFunction1_a105d0.h
#pragma once

#include "NativeFunction1_a105d0.h"
#include "EffectSetting_9fd810.h"

namespace BSScript
{
    // Reads the EffectSetting a script value stands for; anything else, or an object that is gone, reads as null.
    inline EffectSetting* ResolveEffectSetting(Variable& a_value)
    {
        EffectSetting* result = nullptr;
        if (a_value.type.IsObject()) {
            BSTSmartPointer<Object>& ptr = a_value.GetObject();
            if (ptr.get() && g_objectHandlePolicy->HandleIsType(EffectSetting::FORMTYPE, ptr->GetHandle())) {
                Object* object = a_value.GetObject().get();
                if (object) {
                    VMHandle handle = object->GetHandle();
                    if (g_objectHandlePolicy->IsHandleObjectAvailable(handle)) {
                        result = static_cast<EffectSetting*>(
                            g_objectHandlePolicy->GetObjectForHandle(EffectSetting::FORMTYPE, handle));
                    }
                }
            }
        }
        return result;
    }

    // An index past the frame reads as null.
    template <>
    inline EffectSetting* UnpackArgument<EffectSetting*>(const StackFrame& a_frame, std::uint32_t a_index,
        std::uint32_t a_page, IVirtualMachine&)
    {
        if (a_index < a_frame.size) {
            return ResolveEffectSetting(a_frame.parent->GetStackFrameVariable(&a_frame, a_index, a_page));
        }
        return nullptr;
    }

    // Instantiated in the matching .cpp.
    extern template class NativeFunction1<Actor, bool, EffectSetting*>;
}
