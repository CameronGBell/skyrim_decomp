// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling (f4_decomp); CrashLogger PDB names).
// Code origin: the checks and their order follow the opened Fallout 4 sibling body; the rest original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406f0000_3_f2.cpp:491 BGSProcedureSandbox::Process (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406a0000_9_o2.cpp:595 resembles BGSPackageDataBool::GetValue (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: BGSProcedureSandbox::Func12_14041BFE0 from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406f0000_3_f2.cpp:491 (CC0-1.0). BGSPackageDataBool::GetValue is a resemblance the origin check reports; that upstream file was not opened while drafting and nothing was adapted from it.
// BGSProcedureSandbox, BGSProcedureSandbox::Func12_14041BFE0, BGSProcedureSandboxExecState, BGSProcedureSandboxExecState::Process: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSProcessParams, BGSProcessParams::pPackage, PackageFlagsHolder, PackageFlagsHolder::usFlags, IsValid: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSProcessParams::pDataList, BGSProcessParams::GetDataList, pLocation, a_context, BGSPackageDataBool, BGSPackageDataBool::GetValue, BGSPackageDataBool::flags08, IPackageData, BGSPackageDataList, unk09, unk00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

#include "BGSProcedureBase.h"

class BGSPackageDataList;
class BGSProcessContext;

class IPackageData
{
public:
    virtual ~IPackageData();
};

class BGSPackageDataBool : public IPackageData
{
public:
    bool GetValue() const { return (flags08 >> 1) & 1; }

    std::uint64_t flags08;  // 08
};
static_assert(offsetof(BGSPackageDataBool, flags08) == 0x08, "BGSPackageDataBool::flags08 offset");

class PackageFlagsHolder
{
public:
    std::uint8_t unk00[0x28];  // 00
    std::uint16_t usFlags;     // 28
};
static_assert(offsetof(PackageFlagsHolder, usFlags) == 0x28, "PackageFlagsHolder::usFlags offset");

class BGSProcessParams
{
public:
    void*               pActor;     // 00
    void*               pQuest;     // 08
    BGSPackageDataList* pDataList;  // 10
    PackageFlagsHolder* pPackage;   // 18

    BGSPackageDataList* GetDataList() const { return pDataList; }
};
static_assert(offsetof(BGSProcessParams, pDataList) == 0x10, "BGSProcessParams::pDataList offset");
static_assert(offsetof(BGSProcessParams, pPackage) == 0x18, "BGSProcessParams::pPackage offset");

class IAIWorldLocation
{
public:
    virtual ~IAIWorldLocation();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual bool IsValid();
};

class BGSProcedureSandboxExecState
{
public:
    void Process(BGSProcessContext& a_context);  // compared: 0x47e1a0

    std::uint8_t unk00[0x28];  // 00
    IAIWorldLocation* pLocation;  // 28
};
static_assert(offsetof(BGSProcedureSandboxExecState, pLocation) == 0x28, "BGSProcedureSandboxExecState::pLocation offset");

class BGSProcessContext
{
public:
    BGSProcessParams&             rParams;     // 00
    BGSProcedureSandboxExecState& rExecState;  // 08
};

class BGSProcedureSandbox : public BGSProcedureBase
{
public:
    void Func12_14041BFE0(BGSProcessContext& a_context);  // compared: 0x47dc00
};
static_assert(offsetof(BGSProcedureSandbox, unk08) == 0x08, "BGSProcedureSandbox::unk08 offset");
static_assert(sizeof(BGSProcedureSandbox) == 0x38, "allocation size from the listing");
