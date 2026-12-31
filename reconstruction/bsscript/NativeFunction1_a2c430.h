// Source exposure: mixed (the pinned image's RTTI and listing; shared dispatcher headers with CommonLibSSE-NG declarations: bsscript/StaticFunctionTag.h, bsscript/NativeFunctionBase.h, bsscript/IVirtualMachine.h, bsscript/NativeFunction1_a1c640.h, bsscript/NativeFunction1_a21ac0.h and bsscript/TESImageSpaceModifier_a3aad0.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: explicit instantiation of the shared dispatcher template, adapted from the merged twin 0xa1c640 (bsscript/NativeFunction1_a1c640) and written from the pinned image listing.
// 0xa2c430 BSScript::NativeFunction1<BSScript::StaticFunctionTag, void, TESImageSpaceModifier*>::MarshallAndDispatch
// Adapted bodies: the UnpackArgument specialisation, from UnpackArgument in bsscript/NativeFunction1_a1c640.h (this project, MIT; CommonLibSSE-NG@b93280e, MIT).
// a_frame, a_index, a_page: GUESS(low)
// NativeFunction1, StaticFunctionTag, TESImageSpaceModifier, NoneVariable, ResolveForm: from bsscript/StaticFunctionTag.h, bsscript/TESImageSpaceModifier_a3aad0.h, bsscript/NativeFunction1_a1c640.h and bsscript/NativeFunction1_a21ac0.h, labelled there
// BSScript, Variable, StackFrame, GetStackFrameVariable, parent, size, UnpackArgument, IVirtualMachine: from bsscript/NativeFunctionBase.h and bsscript/IVirtualMachine.h, labelled there
#pragma once

#include <cstdint>

#include "TESImageSpaceModifier_a3aad0.h"
#include "IVirtualMachine.h"
#include "NativeFunction1_a1c640.h"
#include "NativeFunction1_a21ac0.h"
#include "NativeFunctionBase.h"
#include "StaticFunctionTag.h"

namespace BSScript
{
    // An index past the frame reads as null.
    template <>
    inline TESImageSpaceModifier* UnpackArgument<TESImageSpaceModifier*>(const StackFrame& a_frame, std::uint32_t a_index, std::uint32_t a_page,
        IVirtualMachine&)
    {
        return a_index < a_frame.size
            ? ResolveForm<TESImageSpaceModifier>(a_frame.parent->GetStackFrameVariable(&a_frame, a_index, a_page))
            : nullptr;
    }

    // MarshallAndDispatch is instantiated in the matching .cpp.
    extern template class NativeFunction1<StaticFunctionTag, void, TESImageSpaceModifier*>;
}
