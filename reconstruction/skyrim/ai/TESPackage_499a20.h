// Source exposure: mixed (the public New Vegas sibling decompilation; community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/package.cpp:495
// Adapted bodies: TESPackage::IsReadyToRun, from momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/package.cpp:495 (CC0-1.0)
// IsReadyToRun, SandboxGetLocationIsLinkedRef: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the first is the free function TESPackage_IsReadyToRun there
// GetLocType: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); declared in src/f4global/f4g_14071aa30.cpp, used by the merged TESPackage_49d800.h too
// TESPackage, TESObjectREFR, TESObjectREFR::GetLinkedRef, BGSKeyword, PackageLocation, PACKAGE_DATA: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// IAIWorldLocationHandle: EXE_RTTI STANDIN; partial view
// packData, packLoc, packFlags, packType, interruptOverrideType, maxSpeed, foBehaviorFlags, packageSpecificFlags, PACKAGE_PROCEDURE_TYPE, kTravel, kSandbox, kPatrol, kNearLinkedReference: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_keyword: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kSandboxAtLinkedRefBit, a_reference, unk07, unk2C, unk30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/forms/TESForm_2e1810.h"
#include "../../skyrim_shared/refs/BSHandleRefObject.h"

class BGSKeyword;

// Partial view of a placed object: only its linked references; the bases after the handle target are left out.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    TESObjectREFR* GetLinkedRef(BGSKeyword* a_keyword);  // callee at 0x302050
};

// What names a place. Partial view: the slots after the destructor are left out.
class IAIWorldLocationHandle
{
public:
    virtual ~IAIWorldLocationHandle();  // 00
};

// Where a package takes place. Partial view: its members are left out.
class PackageLocation : public IAIWorldLocationHandle
{
public:
    static constexpr std::int32_t kNearLinkedReference = 6;

    std::int32_t GetLocType() const;  // callee at 0x4a3480
};

// The package types that are used here.
enum PACKAGE_PROCEDURE_TYPE : std::int8_t
{
    kTravel = 6,
    kSandbox = 12,
    kPatrol = 13
};

// How a package runs.
struct PACKAGE_DATA
{
    std::uint32_t packFlags;              // 0
    std::int8_t   packType;               // 4
    std::uint8_t  interruptOverrideType;  // 5
    std::uint8_t  maxSpeed;               // 6
    std::uint8_t  unk07;                  // 7
    std::uint16_t foBehaviorFlags;        // 8
    std::uint16_t packageSpecificFlags;   // A
};
static_assert(sizeof(PACKAGE_DATA) == 0xC, "PACKAGE_DATA size");

// Partial view of a package: what it asks for and where.
class TESPackage : public TESForm
{
public:
    // The bit of the specific flags that ties a sandbox to the actor's linked reference.
    static constexpr std::uint32_t kSandboxAtLinkedRefBit = 6;

    bool IsReadyToRun(TESObjectREFR* a_reference);  // compared: 0x499a20

    // Whether a sandbox package takes place at the linked reference.
    bool SandboxGetLocationIsLinkedRef() const { return (packData.packageSpecificFlags >> kSandboxAtLinkedRefBit) & 1; }

    PACKAGE_DATA     packData;  // 20
    std::uint32_t    unk2C;     // 2C
    void*            unk30;     // 30
    PackageLocation* packLoc;   // 38
};
static_assert(offsetof(TESPackage, packData) == 0x20, "TESPackage::packData offset");
static_assert(offsetof(TESPackage, packLoc) == 0x38, "TESPackage::packLoc offset");
