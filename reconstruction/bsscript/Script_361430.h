// Source exposure: mixed (names and layout from the community PDB table; the pinned image listing, CrashLogger PDB names).
// Code origin: original; written from the listing and community PDB layout.
// Script, Script::EvaluateSpellConditionsFunction: CRASHLOGGER_PDB(59818@2026.10.24)
// EvaluateMagicTargetConditions: GUESS
// TESObjectREFR: CRASHLOGGER_PDB(59818@2026.10.24); the name this unit was drafted with; declared in the included skyrim_shared/refs/TESObjectREFR_2e6f30.h, which names its own source
// MagicTarget: CRASHLOGGER_PDB(59818@2026.10.24); the name this unit was drafted with; forward-declared in the included skyrim_shared/refs/TESObjectREFR_2e6f30.h, which names its own source
// TESObjectREFR::GetMagicTarget: GUESS; the name this unit was drafted with; declared in the included skyrim_shared/refs/TESObjectREFR_2e6f30.h, which names its own source
#pragma once

#include "../skyrim_shared/refs/TESObjectREFR_2e6f30.h"


void EvaluateMagicTargetConditions(MagicTarget* a_target);

class Script
{
  public:
    static bool EvaluateSpellConditionsFunction(void* a_param1, void* a_param2, TESObjectREFR* a_thisObj);
};
