// Source exposure: mixed (community declarations; run-time type names of the pinned image; the pinned image listing; declarations of bsscript/IVirtualMachine.h, bsscript/NativeFunctionBase.h and merged headers, labelled there).
// Code origin: adapted from the merged twin 0xa17610 (bsscript/NativeFunction1_a17610) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa40800 BSScript::NativeFunction1<TESObjectCELL, void, TESNPC*>::MarshallAndDispatch
// CI hash: 0xa40800 ?MarshallAndDispatch@?$NativeFunction1@VTESObjectCELL@@XPEAVTESNPC@@@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// a_baseValue, a_vm, a_stackID, a_resultValue: GUESS(low)
// Adapted bodies: the compared body is adapted from the merged twin 0xa17610 (bsscript/NativeFunction1_a17610).
#include "NativeFunction1_a40800.h"

// Script binding for a cell method that takes an actor base: reads that argument and the cell, calls the native method when there is such a
// cell, stores "no value" as the result and returns whether it was called.
template bool BSScript::NativeFunction1<TESObjectCELL, void, TESNPC*>::MarshallAndDispatch(Variable& a_baseValue,
    IVirtualMachine& a_vm, std::uint32_t a_stackID, Variable& a_resultValue, const StackFrame& a_frame) const;
