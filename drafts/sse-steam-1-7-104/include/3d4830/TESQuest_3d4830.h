// Source exposure: mixed (community declarations, project headers, CrashLogger PDB names and the pinned image listing).
// Code origin: local function declarations using the shared quest and reference types.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function17ebe0, Function2c01d0, Function1675c0, ClearAliasPair, ClearAliasMap, g_invalidHandle219e55c: GUESS(low)
// a_handle, a_ref, a_cell, a_list, a_first, a_second, a_key, a_value, a_map, table, item, count, guard, it, handle, ref, saved, copy, lock, index, age, entry: GUESS(low)
#pragma once

#include "TESQuest.h"
#include "../../../../reconstruction/skyrim_shared/refs/TESObjectREFR.h"
#include "../../../../reconstruction/gamebryo/nimain/NiPointer.h"
#include "../../../../reconstruction/bssystem/BSPointerHandleManager_1c7bb0.h"

extern const std::uint32_t g_invalidHandle219e55c;
bool Function17ebe0(std::uint32_t& a_handle, NiPointer<TESObjectREFR>& a_ref);  // callee at 0x17ebe0
void Function2c01d0(TESObjectCELL* a_cell, std::uint32_t& a_handle);  // callee at 0x2c01d0
void Function1675c0(ExtraDataList* a_list, std::uint32_t a_first, std::uint32_t a_second);  // callee at 0x1675c0
void ClearAliasPair(std::uint32_t& a_key, std::uint32_t& a_value);  // callee at 0x297b70
void ClearAliasPair(std::uint64_t& a_key, std::uint64_t& a_value);  // callee at 0x314a40
