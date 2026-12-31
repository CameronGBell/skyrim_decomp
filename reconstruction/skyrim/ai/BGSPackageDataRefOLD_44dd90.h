// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing, sibling sources).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSPackageDataRefOLD, BGSPackageDataBasicTemplate, BGSNamedPackageData, IAITarget, IPackageDataAIWorldLocationHandle, IAIWorldLocationHandle, IPackageData: EXE_RTTI; the bases and their offsets follow the RTTI of the BGSPackageDataRefOLD vftable that holds 0x44dd90 (IPackageData at 0x8)
// IPackageData::GetDataAsString: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 0A of RE/I/IPackageData.h, which returns bool and takes only a_dst; the compared code leaves no return value, so it is declared void here
// IPackageDataAIWorldLocationHandle, BSString, a_dst, TESObjectCELL, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSString::Set: GUESS(low); the name the merged headers skyrim_shared/forms/TESGlobal.h and skyrim_shared/world/TESImageSpaceModifier.h give the callee at RVA 0x10d710
// BGSPackageDataBasicTemplate::data, BGSNamedPackageData::unk10, BSString::Function127190, a_fmt, a_str, a_len, kRefInCellFormat, kRefFormat, kNoRefText, IPackageData::Slot01..Slot09, RefPtr17ebe0: GUESS(low)
// a_unused: GUESS(low); never read; the compared code shows a second, unread argument after a_dst. The merged units BGSPackageDataRefOLD_44dc70.cpp, BGSPackageDataRefOLD_44dcf0.cpp and BGSPackageDataObjectList_451e30.h also keep arguments the image never reads
// TESObjectREFR::parentCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// HandleManager17ebe0, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// BSHandleRefObject: from skyrim_shared/refs/BSHandleRefObject.h, labelled there
#pragma once

#include "../../skyrim_shared/refs/TESObjectREFR_2e6f30.h"

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class BSString
{
public:
    std::int32_t Function127190(const char* a_fmt, ...);  // compared callee: 0x127190
    bool         Set(const char* a_str, std::uint32_t a_len);  // compared callee: 0x10d710
};

static_assert(offsetof(TESForm, formID) == 0x14, "TESForm::formID offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectCELL : public TESForm
{
};

static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using RefPtr17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

class IAIWorldLocationHandle
{
public:
    virtual ~IAIWorldLocationHandle();  // 00
};

class IPackageData
{
public:
    virtual ~IPackageData();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void GetDataAsString(BSString* a_dst, std::uint32_t a_unused) const;  // 0A
};

class IPackageDataAIWorldLocationHandle : public IAIWorldLocationHandle, public IPackageData
{
};

class IAITarget : public IPackageDataAIWorldLocationHandle
{
};

template <class Parent>
class BGSNamedPackageData : public Parent
{
public:
    std::uint64_t unk10;  // 10
};

template <class Parent, class Data>
class BGSPackageDataBasicTemplate : public BGSNamedPackageData<Parent>
{
public:
    Data data;  // 18
};

class BGSPackageDataRefOLD : public BGSPackageDataBasicTemplate<IAITarget, ObjectRefHandle>
{
public:
    void GetDataAsString(BSString* a_dst, std::uint32_t a_unused) const override;  // 0A of IPackageData
};
static_assert(offsetof(BGSPackageDataRefOLD, data) == 0x18, "BGSPackageDataRefOLD::data offset");

extern const char kRefInCellFormat[];  // format text for a reference in a cell
extern const char kRefFormat[];        // format text for a reference without a cell
extern const char kNoRefText[];        // text for no reference
