// Source exposure: mixed (community declarations; run-time type names of the pinned image; the pinned image listing; declarations of bsscript/NativeFunction3_a5ad20.h and bsscript/NativeFunctionBase.h, labelled there).
// Code origin: adapted from the merged twin 0xa5ad20 (bsscript/NativeFunction3_a5ad20) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScript, TESFaction, NativeFunction3: EXE_RTTI
// Variable, IVirtualMachine, StackFrame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from bsscript/NativeFunctionBase.h, labelled there
// UnpackArgument: from bsscript/NativeFunction3_a5ad20.h, labelled there
// a_frame, a_index, a_page, a_vm, var: GUESS(low)
// GetStackFrameVariable, UnpackObject, size, parent: from bsscript/NativeFunctionBase.h, labelled there
// Adapted bodies: the compared body is adapted from the merged twin 0xa5ad20 (bsscript/NativeFunction3_a5ad20).
#pragma once

#include "NativeFunction3_a5ad20.h"

class TESFaction;

namespace BSScript
{
    // An index past the frame reads as null.
    template <>
    inline TESFaction* UnpackArgument<TESFaction*>(const StackFrame& a_frame, std::uint32_t a_index,
        std::uint32_t a_page, IVirtualMachine& a_vm)
    {
        if (a_index < a_frame.size) {
            Variable& var = a_frame.parent->GetStackFrameVariable(&a_frame, a_index, a_page);
            return UnpackObject<TESFaction>(var, a_vm);
        }
        return nullptr;
    }

    // Instantiated once, in the matching .cpp.
    extern template class NativeFunction3<TESFaction, void, TESFaction*, bool, bool>;
}
