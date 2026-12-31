// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling game-code names through Actor_a00040.h; the pinned image listing).
// Code origin: written from the pinned image listing; the classes of the actor, the inventory and the text come from Actor_a00040.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::EquipItem: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; declared as in the merged unit bsscript/GameFunctions_359bf0.h
// BGSDefaultObjectManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED STANDIN; as in the merged unit skyrim_shared/world/BGSDefaultObjectManager.h
// BGSDefaultObjectManager::GetLeftHandEquip, BGSDefaultObjectManager::GetRightHandEquip: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in the same unit
// kNoEquipSlot, kLeftHandSlot, kRightHandSlot, kExtraWorn, kExtraWornLeft: GUESS(low)
// Actor, ActorEquipManager, BSString, ExtraDataList, InventoryChanges, InventoryEntryData, BSSimpleListNode, PlayerCharacter, TESForm, TESObjectREFR and the data: from Actor_a00040.h, labelled there
// Adapted bodies: BSString::Set of the included Actor_a00040.h (credits there)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140550000_6_f5.cpp:33 resembles BSString::~BSString (as the included Actor_a00040.h says; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00600000_o2.cpp:34356 resembles BSString::~BSString (as the included Actor_a00040.h says; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00bc0000_o2.cpp:14621 resembles BSString::c_str (as the included Actor_a00040.h says; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404e0000_5_o2.cpp:661 resembles BSString::c_str (as the included Actor_a00040.h says; not opened; nothing was adapted from it; CC0-1.0)
#pragma once

#include "Actor_a00040.h"

#include <cstdint>

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class Script
{
public:
    static bool ParseParameters(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, std::uint32_t& a_opcodeOffsetPtr,
                                TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                ScriptLocals* a_locals, ...);  // callee at 0x344ca0
};

// Declared again: the merged header brings another TESForm.
class BGSDefaultObjectManager
{
public:
    static BGSEquipSlot* GetLeftHandEquip();   // callee at 0x38fa30
    static BGSEquipSlot* GetRightHandEquip();  // callee at 0x38fa40
};

class GameFunctions
{
public:
    static bool EquipItem(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                          TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                          std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x35c2d0
};
