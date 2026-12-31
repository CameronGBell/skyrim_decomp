// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing, Fallout 4 sibling symbol file, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSAIWorldLocationRefRadius: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24)
// BGSAIWorldLocationRefRadius::hRef: SYMBOLS(fo4-pdb); the member name, as in the merged unit BGSAIWorldLocationRefRadius_4483c0.h
// ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectRefHandlePtr: STANDIN GUESS(low); the name the shared header skyrim_shared/refs/BSPointerHandleLookup.h gives this smart pointer
// BGSAIWorldLocationRefRadius::Function448430, BGSAIWorldLocationRefRadius::Function4484b0, BGSAIWorldLocationRefRadius::unk00: GUESS(low); virtual slots 0x9 and 0xB, declared here as plain members
// TESWorldSpace: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::GetWorldSpace, TESObjectREFR::CanBeMoved: CRASHLOGGER_PDB(59818@2026.10.24); the names this unit was drafted with; declared in the included skyrim_shared/refs/TESObjectREFR_2e6f30.h, which names its own source
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// BGSAIWorldLocationRefRadius::Function448540: GUESS(low); slot 0xC immediately after Function4484b0, also declared as a plain member
#pragma once

#include "../../skyrim_shared/refs/TESObjectREFR_2e6f30.h"

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESWorldSpace;

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

class BGSAIWorldLocationRefRadius
{
public:
    TESWorldSpace* Function448430() const;
    bool           Function4484b0() const;
    bool           Function448540() const;

    std::uint8_t    unk00[0x8];  // 00
    ObjectRefHandle hRef;        // 08
};
static_assert(offsetof(BGSAIWorldLocationRefRadius, hRef) == 0x8, "BGSAIWorldLocationRefRadius handle offset");
