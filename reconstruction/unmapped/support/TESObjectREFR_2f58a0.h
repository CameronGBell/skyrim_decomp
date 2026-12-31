// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESObjectREFR_WaterContact, opaquePrefix, ownerDelta, opaqueBeforeKind, kind, TESObjectREFR_ContactOwner, TESObjectREFR_CanProcessWater, TESObjectREFR_ClassifyWater: GUESS(low)
// TESObjectREFR: CRASHLOGGER_PDB(59818@2026.10.24); the name this unit was drafted with; declared in the included skyrim_shared/refs/TESObjectREFR_2e6f30.h, which names its own source
// TESObjectREFR::Func156_14029B1D0: CRASHLOGGER_PDB(59818@2026.10.24); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
#pragma once

#include "../../skyrim_shared/refs/TESObjectREFR_2e6f30.h"

#include <cstddef>
#include <cstdint>

struct TESObjectREFR_WaterContact
{
    std::uint8_t opaquePrefix[0x20];
    std::int8_t ownerDelta;
    std::uint8_t opaqueBeforeKind[7];
    std::uint8_t kind;
};
static_assert(offsetof(TESObjectREFR_WaterContact, ownerDelta) == 0x20, "Owner displacement");
static_assert(offsetof(TESObjectREFR_WaterContact, kind) == 0x28, "Contact kind");

struct TESObjectREFR_ContactOwner;

bool TESObjectREFR_CanProcessWater(TESObjectREFR_ContactOwner* owner, float height);
unsigned TESObjectREFR_ClassifyWater(TESObjectREFR_ContactOwner* owner, float deltaTime, float height);
