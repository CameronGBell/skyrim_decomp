// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, also through SkyrimVM_9dbac0.h, NativeFunctionBase.h and BSTArray.h).
// Code origin: written from the pinned image listing, on the project's script headers, as a twin of ActorEquipArguments::operator() (this author's own unit for 0x9edd50, not published yet): source copied, the class and its members replaced.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorLocationChangeArguments: EXE_RTTI; the class sits in an unnamed namespace in the image. The merged SkyrimVM_9db370.h declares this same class as BSScript::LocationChangeArguments: the merged handler 0x9db370 builds it with the table that holds this function. That declaration lacks the RTTI name and the argument array (it takes an undefined ArgumentList), and its header has other definitions of SkyrimVM, IFunctionArguments and IVirtualMachine, so it cannot be included here
// BGSLocation: EXE_RTTI; the argument type of the merged PackObject instantiation called here
// IFunctionArguments, IVirtualMachine: from the merged header SkyrimVM_9dbac0.h, labelled there
// PackObject, Variable: from the merged header NativeFunctionBase.h, labelled there
// AutoMemContext: from the merged header bscore/AutoMemContext.h, labelled there
// BSScrapArray: from the merged header bscore/BSTArray.h, labelled there
// ResizeScriptValues_9d5630: GUESS(low) STANDIN; the merged unit SkyrimVM_9d5630 has it as ScriptValueArray::Resize. Its header also defines a class SkyrimVM, so it cannot be included with SkyrimVM_9dbac0.h
// oldLocation, newLocation, vm: GUESS(low); the order of the locations is that in which the merged handler 0x9db370 passes the oldLoc and newLoc of the event
// a_dst, a_values, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/AutoMemContext.h"
#include "../bscore/BSTArray.h"
#include "NativeFunctionBase.h"
#include "SkyrimVM_9dbac0.h"

class BGSLocation;

// Sets the number of script values in the array and returns whether that worked. Callee at 0x9d5630.
bool ResizeScriptValues_9d5630(BSScrapArray<BSScript::Variable>& a_values, std::uint32_t a_size);

class ActorLocationChangeArguments : public BSScript::IFunctionArguments
{
public:
    bool operator()(BSScrapArray<BSScript::Variable>& a_dst) const override;

    BGSLocation* oldLocation;  // 08
    BGSLocation* newLocation;  // 10
    BSScript::IVirtualMachine* vm;  // 18
};
static_assert(offsetof(ActorLocationChangeArguments, oldLocation) == 0x8, "ActorLocationChangeArguments::oldLocation");
static_assert(offsetof(ActorLocationChangeArguments, newLocation) == 0x10, "ActorLocationChangeArguments::newLocation");
static_assert(offsetof(ActorLocationChangeArguments, vm) == 0x18, "ActorLocationChangeArguments::vm");
static_assert(sizeof(ActorLocationChangeArguments) == 0x20, "ActorLocationChangeArguments size");
