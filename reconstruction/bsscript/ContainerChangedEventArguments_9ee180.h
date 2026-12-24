// Source exposure: mixed (the pinned image listing and its RTTI; community declarations and CrashLogger PDB names, also through SkyrimVM_9dbac0.h, NativeFunctionBase.h and BSTArray.h; through AutoMemContext.h, sibling decompilation code and symbol-file names).
// Code origin: written from the pinned image listing, on the project's script headers, as a twin of 0x9edd50 (bsscript/ActorEquipArguments_9edd50): source copied, the class and its members replaced.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ContainerChangedEventArguments: EXE_RTTI; declared in the merged header SkyrimVM_9dbac0.h. In the image the class sits in an unnamed namespace
// AutoMemContext: from the merged header bscore/AutoMemContext.h, labelled there
// BSScrapArray: from the merged header bscore/BSTArray.h, labelled there
// PackObject, Variable: from the merged header NativeFunctionBase.h, labelled there
// ResizeScriptValues_9d5630: GUESS(low); the merged unit SkyrimVM_9d5630 has it as ScriptValueArray::Resize. Its header also defines a class SkyrimVM, so it cannot be included with SkyrimVM_9dbac0.h
#pragma once

#include <cstdint>

#include "../bscore/AutoMemContext.h"
#include "../bscore/BSTArray.h"
#include "NativeFunctionBase.h"
#include "SkyrimVM_9dbac0.h"

// Sets the number of script values in the array and returns whether that worked. Callee at 0x9d5630.
bool ResizeScriptValues_9d5630(BSScrapArray<BSScript::Variable>& a_values, std::uint32_t a_size);
