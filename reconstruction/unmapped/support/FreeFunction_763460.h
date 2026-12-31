// Source exposure: mixed (the pinned image listing, community headers, sibling sources and CrashLogger names through included project headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ProcessMountAction763460, g_mountAction763460, g_player763460, Function762a20, Function673cc0, a_mount, a_enable, a_reset, mount, kExcludedFlight: GUESS(low); inferred from the mount operations
// EvaluatePackage: CRASHLOGGER_PDB(59818@2026.10.24); name and two boolean arguments at 0x67f7b0
#pragma once

#include "../../skyrim_shared/refs/TESObjectREFR_69ff80.h"

extern std::uint32_t g_mountAction763460;  // 0x3244a84
extern Actor* g_player763460;  // 0x3230778
void Function762a20();
void Function673cc0(Actor* a_mount, bool a_enable);
void EvaluatePackage(Actor* a_mount, bool a_enable, bool a_reset);  // 0x67f7b0
void ProcessMountAction763460();
