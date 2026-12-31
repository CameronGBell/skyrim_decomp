// Source exposure: mixed (community declarations; the pinned image listing; through the included Script.h, names of the 2013 symbol map, RTTI).
// Code origin: adapted from the merged unmapped/support/FreeFunction_332d70.cpp, the same report for another state of an actor; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: CanActorFlyHere332c90 from IsOnFlyingMount332d70 of reconstruction/unmapped/support/FreeFunction_332d70.cpp (MIT)
// CanActorFlyHere332c90, g_fmtTrue332c90, g_fmtFalse332c90, g_fmtNotActor332d70, kTrueThreshold, a_ref, a_result, actor, value: GUESS(low)
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// TESForm::formType, FormType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// TESObjectREFR::GetReferenceName: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// Actor::CanFlyHere: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/Actor_6d32c0.h
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
// Script_tls_0x600: STANDIN GUESS(low); through skyrim_shared/conditions/Script.h
// g_31dfb70: GUESS(low); through skyrim_shared/conditions/Script.h
// ConsoleLog, ConsoleLog::Function90f1b0: GUESS(low); through skyrim/interface/ConsoleLog_90f1b0.h
// ConsoleLog::GetSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim/interface/ConsoleLog_90f1b0.h
// FormType::ActorCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
#pragma once

#include "../../skyrim_shared/actors/Actor_6d32c0.h"

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/conditions/Script.h"

static_assert(offsetof(TESObjectREFR, formType) == 0x1A, "TESObjectREFR::formType offset");

constexpr double       kTrueThreshold = 0.0001;  // a larger result counts as true in the report

extern const char g_fmtTrue332c90[];      // 0x1839c50
extern const char g_fmtFalse332c90[];     // 0x1839c68
extern const char g_fmtNotActor332d70[];  // 0x1839c80

// Gives 1 when a_ref is an actor that can fly where it is, else 0, and reports the answer if console output is enabled.
bool CanActorFlyHere332c90(TESObjectREFR* a_ref, void*, void*, double& a_result);  // compared: 0x332c90
