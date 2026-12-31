// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing, sibling sources, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members used here are declared
// a_handle, other: GUESS(low); 0x302050 forwards to the reference's extra data list and returns a reference that, when set, stands in for the looked-up one
// PlayerCharacter::InSameWorldSpace: CRASHLOGGER_PDB(59818@2026.10.24); through skyrim_shared/actors/PlayerCharacter_741580.h
// Actor::IsOnFlyingMount: CRASHLOGGER_PDB(59818@2026.10.24); through skyrim_shared/actors/Actor_6d32c0.h
// TESObjectREFR::GetWorldSpace: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name this unit was drafted with; declared in the included skyrim_shared/actors/PlayerCharacter_741580.h, which names its own source
// HandleManager17ebe0: STANDIN GUESS(low); through skyrim_shared/refs/BSPointerHandleLookup.h
// BSPointerHandleSmartPointer: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through skyrim_shared/refs/BSPointerHandleLookup.h
// NiPointer, NiPointer::operator=, BSPointerHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/BSPointerHandleLookup.h
// GetLinkedRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
#pragma once

#include "PlayerCharacter_741580.h"

#include <cstddef>

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
