// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source f3_decomp; the pinned image listing, RTTI, Fallout 4 sibling declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::GetAngle: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// g_format1836db0, kDegreesPerRadian, a_thisObj, a_param1, a_result, axis, rotation: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles the former NiPoint3::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0). The compiled body comes from gamebryo/nimain/NiPoint3_f23b90.h.
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// NiPoint3: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name this unit was drafted with; declared in the included gamebryo/nimain/NiPoint3_f23b90.h, which names its own source
// NiPoint3: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through gamebryo/nimain/NiPoint3_f23b90.h
// TESObjectREFR::data, OBJ_REFR::angle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// NiPoint3::x, NiPoint3::y, NiPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the names this unit was drafted with; declared in the included gamebryo/nimain/NiPoint3_f23b90.h
// OBJ_REFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// ConsoleLog, ConsoleLog::GetSingleton, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
// Script_tls_0x600, g_31dfb70: from skyrim_shared/conditions/Script.h, labelled there
#pragma once

#include "../refs/TESObjectREFR_2e6f30.h"

#include <cstddef>
#include <cstdint>

#include "Script.h"

static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

static_assert(offsetof(OBJ_REFR, angle) == 0x08, "OBJ_REFR::angle offset");

static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");

// Degrees in one radian, as a float.
constexpr float kDegreesPerRadian = 57.295776F;

extern const char g_format1836db0[];

class ConditionFunctions
{
public:
    static bool GetAngle(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result);
};
