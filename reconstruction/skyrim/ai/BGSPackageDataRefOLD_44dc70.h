// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing, sibling source, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSPackageDataRefOLD: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24)
// BSPointerHandle, BSPointerHandleSmartPointer, BSPointerHandleManagerInterface::GetSmartPointer, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectRefHandlePtr: STANDIN GUESS(low)
// BGSPackageDataRefOLD::Function44dc70, BGSPackageDataRefOLD::unk00, BGSPackageDataRefOLD::value: GUESS(low); virtual slot 0x5, declared here as a plain member; value is the stored reference handle, the name the merged unit BGSPackageDataRefOLD.h gives it
// TESBoundObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_unused: GUESS(low)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name this unit was drafted with; declared in the included gamebryo/nimain/NiPoint3_f23b90.h, which names its own source
// NiPoint3: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through gamebryo/nimain/NiPoint3_f23b90.h
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// OBJ_REFR::objectReference, TESObjectREFR::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// OBJ_REFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include "../../skyrim_shared/refs/TESObjectREFR_2e6f30.h"

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

class TESBoundObject;

static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR data offset");

class BGSPackageDataRefOLD
{
public:
    TESBoundObject* Function44dc70(void* a_unused) const;

    std::uint8_t  unk00[0x18];  // 00
    std::uint32_t value;        // 18
};
static_assert(offsetof(BGSPackageDataRefOLD, value) == 0x18, "BGSPackageDataRefOLD handle offset");
