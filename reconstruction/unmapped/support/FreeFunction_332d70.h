// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing; declarations from the included Script.h, RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IsOnFlyingMount332d70, g_fmtTrue332d70, g_fmtFalse332d70, g_fmtNotActor332d70, a_ref, a_result: GUESS(low)
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// TESForm::formType, FormType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// TESObjectREFR::GetReferenceName: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// Actor::IsOnFlyingMount: CRASHLOGGER_PDB(59818@2026.10.24); through skyrim_shared/actors/Actor_6d32c0.h
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
// Script_tls_0x600: STANDIN GUESS(low); through skyrim_shared/conditions/Script.h
// g_31dfb70: GUESS(low); through skyrim_shared/conditions/Script.h
// ConsoleLog: GUESS(low); through skyrim/interface/ConsoleLog_90f1b0.h
// FormType::ActorCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
#pragma once

#include "../../skyrim_shared/actors/Actor_6d32c0.h"

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/conditions/Script.h"

static_assert(offsetof(TESObjectREFR, formType) == 0x1A, "TESObjectREFR::formType offset");

extern const char g_fmtTrue332d70[];      // 0x1839cb8
extern const char g_fmtFalse332d70[];     // 0x1839cd8
extern const char g_fmtNotActor332d70[];  // 0x1839c80

// Reports whether a_ref is an actor riding a flying mount and logs the status if console output is enabled.
bool IsOnFlyingMount332d70(TESObjectREFR* a_ref, void*, void*, double& a_result);  // compared: 0x332d70
