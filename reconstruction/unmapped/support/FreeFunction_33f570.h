// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing, community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IsScenePackageRunning: CRASHLOGGER_PDB(59818@2026.10.24)
// g_doubleOne, g_epsilon, g_fmt18399e0, g_fmt1839a00: GUESS(low)
// Adapted bodies: none
// TESObjectREFR: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the name this unit was drafted with; declared in the included skyrim_shared/refs/TESObjectREFR_2e6f30.h, which names its own source
// Actor: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the name this unit was drafted with; declared in the included skyrim_shared/actors/Actor_6d32c0.h, which names its own source
// TESObjectREFR::formType: CRASHLOGGER_PDB(59818@2026.10.24); the name this unit was drafted with; inherited from TESForm in the included skyrim_shared/forms/TESForm.h, which names its own source
// Actor::criticalStage, Actor::currentProcess: CRASHLOGGER_PDB(59818@2026.10.24); the names this unit was drafted with; declared in the included skyrim_shared/actors/Actor_6d32c0.h, which names its own source
// Actor::boolFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/Actor_6d32c0.h
// FormType, FormType::ActorCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// TESObjectREFR::GetReferenceName: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
#pragma once

#include "../../skyrim_shared/actors/Actor_6d32c0.h"
#include <cstddef>
#include <cstdint>

static_assert(offsetof(TESObjectREFR, formType) == 0x1A, "formType sits at 0x1A");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR spans 0xA0 bytes");

static_assert(offsetof(Actor, criticalStage) == 0xF0, "criticalStage sits at 0xF0");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "currentProcess sits at 0xF8");
static_assert(offsetof(Actor, boolFlags) == 0x204, "boolFlags sits at 0x204");

// Shared constant 1.0 kept in the image's read-only data.
extern const double g_doubleOne;  // 0x1b5be38
// Comparison threshold for console wording.
extern const double g_epsilon;  // 0x1829418
// Console format string used when the condition holds.
extern const char g_fmt18399e0[];  // 0x18399e0
// Console format string used when the condition does not hold.
extern const char g_fmt1839a00[];  // 0x1839a00

// Reports 1.0 when the actor's scene flag is set.
bool IsScenePackageRunning(TESObjectREFR* ref, void* param1, void* param2, double* result);  // compared: 0x33f570
