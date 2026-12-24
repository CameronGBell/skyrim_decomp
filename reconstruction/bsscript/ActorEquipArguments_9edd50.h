// Source exposure: mixed (the pinned image listing and its RTTI; community declarations and CrashLogger PDB names, also through SkyrimVM_9dc4a0.h, NativeFunctionBase.h and BSTArray.h).
// Code origin: reconstruction written from the pinned image listing, on the project's script headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorEquipArguments: EXE_RTTI; declared in the merged header SkyrimVM_9dc4a0.h. In the image the class sits in an unnamed namespace
// ScriptMemoryScope: from the merged header SkyrimVM_9dc4a0.h, labelled there
// BSScrapArray: from the merged header bscore/BSTArray.h, labelled there
// PackObject, Variable: from the merged header NativeFunctionBase.h, labelled there
// ResizeScriptValues_9d5630: GUESS(low); the merged unit SkyrimVM_9d5630 has it as ScriptValueArray::Resize. Its header also defines a class SkyrimVM, so it cannot be included with SkyrimVM_9dc4a0.h
// Adapted bodies: none
#pragma once

#include <cstdint>

#include "../bscore/BSTArray.h"
#include "NativeFunctionBase.h"
#include "SkyrimVM_9dc4a0.h"

// Sets the number of script values in the array and returns whether that worked. Callee at 0x9d5630.
bool ResizeScriptValues_9d5630(BSScrapArray<BSScript::Variable>& a_values, std::uint32_t a_size);
