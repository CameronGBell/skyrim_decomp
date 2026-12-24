// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, also through SkyrimVM_9dbac0.h, NativeFunctionBase.h and BSTArray.h).
// Code origin: twin of ActorEquipArguments::operator() (this author's own unit for 0x9edd50, not published yet): source copied, names and argument types replaced.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LOSEventArguments: EXE_RTTI; the class sits in an unnamed namespace in the image. The merged SkyrimVM_9e3870.h declares it with another function (Pack) in the slot of the call operator compared here, on its own copies of the script types
// Actor, TESObjectREFR: EXE_RTTI; the argument types of the merged PackObject instantiations called here
// IFunctionArguments, IVirtualMachine: from the merged header SkyrimVM_9dbac0.h, labelled there
// PackObject, Variable: from the merged header NativeFunctionBase.h, labelled there
// AutoMemContext: from the merged header bscore/AutoMemContext.h, labelled there
// BSScrapArray: from the merged header bscore/BSTArray.h, labelled there
// ResizeScriptValues_9d5630: GUESS(low) STANDIN; the merged unit bsscript/SkyrimVM_9d5630 has it as ScriptValueArray::Resize. Its header also defines a class SkyrimVM, so it cannot be included with SkyrimVM_9dbac0.h
// viewer, target, vm: GUESS(low); names as in the merged SkyrimVM_9e3870.h
// a_dst, a_values, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/AutoMemContext.h"
#include "../bscore/BSTArray.h"
#include "NativeFunctionBase.h"
#include "SkyrimVM_9dbac0.h"

class Actor;

// Sets the number of script values in the array and returns whether that worked. Callee at 0x9d5630.
bool ResizeScriptValues_9d5630(BSScrapArray<BSScript::Variable>& a_values, std::uint32_t a_size);

class LOSEventArguments : public BSScript::IFunctionArguments
{
public:
    bool operator()(BSScrapArray<BSScript::Variable>& a_dst) const override;

    Actor* viewer;                  // 08
    TESObjectREFR* target;          // 10
    BSScript::IVirtualMachine* vm;  // 18
};
static_assert(offsetof(LOSEventArguments, viewer) == 0x8, "LOSEventArguments::viewer");
static_assert(offsetof(LOSEventArguments, vm) == 0x18, "LOSEventArguments::vm");
