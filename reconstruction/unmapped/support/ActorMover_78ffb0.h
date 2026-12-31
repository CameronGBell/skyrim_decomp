// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; TESObjectREFR_785fe0.h, labelled there).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// ActorMover::sub_1406E7860: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorMover, ActorMover::Function78fd60: GUESS(low)
// a_actor, a_speed, a_arg, a_pos, a_cell, a_world, cell: GUESS(low)
// TESObjectREFR, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::GetWorldSpace, OBJ_REFR::location, TESObjectCELL, TESWorldSpace: from skyrim_shared/refs/TESObjectREFR_785fe0.h, labelled there
// NiPoint3: from gamebryo/nimain/NiPoint3_7ab700.h, labelled there
#pragma once

#include "../../skyrim_shared/refs/TESObjectREFR_785fe0.h"

class ActorMover
{
public:
    void sub_1406E7860(TESObjectREFR* a_actor, float a_speed, void* a_arg);  // compared: 0x78ffb0
    void Function78fd60(const NiPoint3& a_pos, TESObjectCELL* a_cell, TESWorldSpace* a_world, float a_speed, void* a_arg);
};
