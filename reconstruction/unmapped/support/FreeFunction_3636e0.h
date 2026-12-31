// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing, community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SetNPCRadio: CRASHLOGGER_PDB(59818@2026.10.24)
// ParsedTarget: STANDIN GUESS(low)
// Helper344ca0: GUESS(low)
// Adapted bodies: none
// TESObjectREFR: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the name this unit was drafted with; declared in the included skyrim_shared/refs/TESObjectREFR_2e6f30.h, which names its own source
// Actor: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the name this unit was drafted with; declared in the included skyrim_shared/actors/Actor_6d32c0.h, which names its own source
// TESObjectREFR::formType: CRASHLOGGER_PDB(59818@2026.10.24); the name this unit was drafted with; inherited from TESForm in the included skyrim_shared/forms/TESForm.h, which names its own source
// Actor::criticalStage, Actor::currentProcess: CRASHLOGGER_PDB(59818@2026.10.24); the names this unit was drafted with; declared in the included skyrim_shared/actors/Actor_6d32c0.h, which names its own source
// Actor::boolFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/Actor_6d32c0.h
// FormType, FormType::ActorCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
#pragma once

#include "../../skyrim_shared/actors/Actor_6d32c0.h"
#include <cstddef>
#include <cstdint>

static_assert(offsetof(TESObjectREFR, formType) == 0x1A, "formType sits at 0x1A");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR spans 0xA0 bytes");

static_assert(offsetof(Actor, criticalStage) == 0xF0, "criticalStage sits at 0xF0");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "currentProcess sits at 0xF8");
static_assert(offsetof(Actor, boolFlags) == 0x204, "boolFlags sits at 0x204");

struct ParsedTarget;

// Parses the console arguments into a target object and an integer value.
bool Helper344ca0(void* arg1, void* arg2, void* arg8, TESObjectREFR* arg3, void* arg4, void* arg5, void* arg6, std::int32_t* outValue, ParsedTarget** outTarget);  // 0x344ca0

// Accepts the call when the subject is an actor and the argument parse produced a target.
bool SetNPCRadio(void* arg1, void* arg2, TESObjectREFR* arg3, void* arg4, void* arg5, void* arg6, void* arg7, void* arg8);  // compared: 0x3636e0
