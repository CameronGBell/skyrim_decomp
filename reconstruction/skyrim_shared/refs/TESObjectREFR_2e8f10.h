// Source exposure: mixed (the pinned image listing; names from CrashLogger output, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESBoundObject, TESBoundObject::GetDestructibleForm: CRASHLOGGER_PDB(59818@2026.10.24)
// DestructibleForm, DestructibleForm::data, DestructibleData, DestructibleData::flags05, kRecordInvertBit, kHasDestructibleBit, unk*: GUESS(low)
// TESObjectREFR, OBJ_REFR::objectReference: CRASHLOGGER_PDB(59818@2026.10.24); the names this unit was drafted with; declared in the included skyrim_shared/refs/TESObjectREFR_2e6f30.h, which names its own source
// TESObjectREFR::formFlags: CRASHLOGGER_PDB(59818@2026.10.24); the name this unit was drafted with; inherited from TESForm in the included skyrim_shared/forms/TESForm.h, which names its own source
// TESObjectREFR::Function2e8f10: GUESS(low); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// TESObjectREFR::data: from skyrim_shared/refs/TESObjectREFR_2e6f30.h, labelled there
#pragma once

#include "TESObjectREFR_2e6f30.h"

#include <cstdint>

struct DestructibleData
{
    // 00
    std::uint8_t unk00[5];
    // 05
    std::uint8_t flags05;
};

struct DestructibleForm
{
    // 00
    std::uint64_t unk00;
    // 08
    DestructibleData* data;
};

class TESBoundObject
{
public:
    DestructibleForm* GetDestructibleForm();
};
