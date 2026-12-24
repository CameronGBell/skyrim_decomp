// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; through bsscript/TESForm.h, CommonLibSSE-NG declarations and names from the 2013 linker map).
// Code origin: adapted from the merged unit skyrim_shared/saveload/TempLoadGameBuffer_17a940 (0x17a940): same body on another buffer class and reference type; callees, data and types checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESForm::LookupByID, BSHandleRefObject, Actor: from the merged header bsscript/TESForm.h, labelled there; Actor is also the cast's target in the image's RTTI
// BSHandleRefObject::unk08: the reference count of the merged header bscore/BSPointerHandleManagerInterface.h; its low ten bits are tested here
// BGSLoadGameBuffer, BGSLoadGameBuffer::ReadFormID: from the merged header BGSLoadGameBuffer_3d2c90.h, labelled there
// kNullHandle: CRASHLOGGER_PDB(59818@2026.10.24)
// CreateRefHandle: GUESS(low); CreateRefHandleId in the CrashLogger name list
// Function442b40: GUESS(low); read from the listing
#pragma once

#include <cstdint>

#include "../../bsscript/TESForm.h"
#include "../../skyrim_shared/saveload/BGSLoadGameBuffer_3d2c90.h"

void CreateRefHandle(std::uint32_t& a_out, Actor* a_refr);  // external: 0x17e4b0
extern std::uint32_t kNullHandle;  // data at 0x219e55c

bool Function442b40(BGSLoadGameBuffer* a_buffer, std::uint32_t* a_out);  // compared: 0x442b40
