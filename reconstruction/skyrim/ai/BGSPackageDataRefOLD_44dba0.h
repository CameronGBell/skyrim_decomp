// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing, sibling symbol files, sibling sources).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSPackageDataRefOLD: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24); the compared function is slot 01 of its vftable, whose first base is IAIWorldLocationHandle
// IAIWorldLocationHandle, IAIWorldLocationHandle::AllocateLocation, IAIWorldLocation, AIWorldLocationContext, a_context: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 01 of RE/I/IAIWorldLocationHandle.h
// BGSPackageDataRefOLD::unk08, BGSPackageDataRefOLD::value, BGSPackageDataRefOLD::kMemoryContext, BGSPackageDataRefOLD::kRadius, CreateRefLocation448940, a_ref, a_radius: GUESS(low); value is the stored reference handle, the name the merged unit BGSPackageDataRefOLD_44dc70.h gives it
// BSPointerHandle, BSPointerHandleSmartPointer, BSPointerHandleManagerInterface::GetSmartPointer, ObjectRefHandle, NiPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectRefHandlePtr: STANDIN GUESS(low)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include "../../skyrim_shared/refs/TESObjectREFR_2e6f30.h"

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class IAIWorldLocation;
class AIWorldLocationContext;

// Builds a location around the reference; returns null when none is made.
const IAIWorldLocation* CreateRefLocation448940(const NiPointer<TESObjectREFR>& a_ref, float a_radius);  // compared callee: 0x448940

class IAIWorldLocationHandle
{
public:
    virtual ~IAIWorldLocationHandle();                                                          // 00
    virtual const IAIWorldLocation* AllocateLocation(AIWorldLocationContext* a_context) = 0;  // 01
};

class BGSPackageDataRefOLD : public IAIWorldLocationHandle
{
public:
    // The allocation context set while the location is built.
    static constexpr std::uint32_t kMemoryContext = 0x73;
    // The radius of the location around the reference.
    static constexpr float kRadius = 100.0f;

    const IAIWorldLocation* AllocateLocation(AIWorldLocationContext* a_context) override;  // 01

    std::uint8_t  unk08[0x10];  // 08
    std::uint32_t value;        // 18
};
static_assert(offsetof(BGSPackageDataRefOLD, value) == 0x18, "BGSPackageDataRefOLD handle offset");
