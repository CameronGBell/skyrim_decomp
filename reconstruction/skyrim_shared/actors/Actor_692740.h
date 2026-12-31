// Source exposure: mixed (the pinned image listing; names from CrashLogger output and RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ScaleActorValue: GUESS(low)
// GetActorBaseValue: GUESS(low); names not taken from a source
// Actor, ActorValueOwner: EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
// TESObjectREFR: EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// TESObjectREFR::GetScale: EXE_RTTI; the name this unit was drafted with; declared in the included skyrim_shared/refs/TESObjectREFR_2e6f30.h, which names its own source
// TESObjectREFR::GetScale: CRASHLOGGER_PDB(59818@2026.10.24); the name this unit was drafted with; declared in the included skyrim_shared/refs/TESObjectREFR_2e6f30.h, which names its own source
// Actor::Function692740: GUESS(low); through skyrim_shared/actors/Actor_6d32c0.h
#pragma once

#include "Actor_6d32c0.h"

#include <cstdint>

static_assert(sizeof(TESObjectREFR) == 0xa0, "reference base sized to the actor's first subobject");

float ScaleActorValue(ActorValueOwner* a_owner, float a_value, std::int32_t a_mode);

float GetActorBaseValue(Actor* a_actor);
