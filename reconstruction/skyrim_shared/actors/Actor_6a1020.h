// Source exposure: mixed (community declarations, the FO4 sibling and CrashLogger PDB names, through the included headers; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the actor and its process are declared in the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, AIProcess, TESObjectREFR, TESForm, ObjectRefHandle: from skyrim/ai/AIProcess_6f1bf0.h, labelled there; BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h
// BSFadeNode, BSFadeNode::GetFurnitureMarkerAt, MarkerEntryff13a0: from gamebryo/nimain/BSFadeNode_26eb30.h, labelled there
// TESFurniture: EXE_RTTI STANDIN; only the call that this unit makes
// TESFurniture::Function26f100, a_marker, a_index, result, furniture, base, marker: GUESS(low)
#pragma once

#include <cstdint>

#include "gamebryo/nimain/BSFadeNode_26eb30.h"
#include "skyrim/ai/AIProcess_6f1bf0.h"

// Partial view: the base form of a piece of furniture.
class TESFurniture : public TESForm
{
public:
    std::uint32_t Function26f100(MarkerEntryff13a0* a_marker, std::uint32_t a_index);  // callee at 0x26f100
};
