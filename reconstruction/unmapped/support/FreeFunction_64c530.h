// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; through Projectile_7fe200.h, CommonLibSSE-NG declarations).
// Code origin: adapted from the merged unit skyrim_shared/saveload/TempLoadGameBuffer_17a940 (0x17a940): same body with another reference type; callees, data and types checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, Projectile, BSHandleRefObject::refCount, BSHandleRefObject::kRefCountMask: from the merged headers Projectile_7fe200.h and BSPointerHandleLookup.h, labelled there; Projectile is also the cast's target in the image's RTTI
// BGSLoadGameBuffer, BGSLoadGameBuffer::ReadFormID: from the merged header BGSLoadGameBuffer_3d2c90.h, labelled there
// LookupFormByID: GUESS(low); the name merged units give the helper at 0x1e5860, TESForm::LookupByID in the community headers
// kNullHandle: CRASHLOGGER_PDB(59818@2026.10.24)
// CreateRefHandle64c930: GUESS(low); read from the listing
// Function64c530: GUESS(low); read from the listing. No class table holds it, so no owner is claimed: the buffer is an ordinary argument, of the class the merged ReadFormID belongs to
#pragma once

#include <cstdint>

#include "../../skyrim_shared/refs/Projectile_7fe200.h"
#include "../../skyrim_shared/saveload/BGSLoadGameBuffer_3d2c90.h"

TESForm* LookupFormByID(std::uint32_t a_formID);                         // external: 0x1e5860
void CreateRefHandle64c930(std::uint32_t& a_out, Projectile* a_refr);  // external: 0x64c930
extern std::uint32_t kNullHandle;  // data at 0x219e55c

bool Function64c530(BGSLoadGameBuffer* a_buffer, std::uint32_t* a_out);  // compared: 0x64c530
