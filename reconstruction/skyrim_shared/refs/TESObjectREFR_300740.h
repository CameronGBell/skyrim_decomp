// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; sibling sources through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESObjectREFR, BSHandleRefObject: EXE_RTTI; only the bases and members used here are declared
// TESObjectREFR::extraList, TESObjectREFR::AddChange, ObjectRefHandle, NiPointer, BSPointerHandleSmartPointer, DoorTeleportData, DoorTeleportData::linkedDoor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::SetOwnerForm, ExtraDataList::GetTeleportData: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm::Slot01 to TESForm::Slot09, TESForm::unk08, TESObjectREFR::unk30, ExtraDataList::unk00, DoorTeleportData::Function304ae0, DoorTeleportData::unk04, g_nullRefHandle219e55c, RefPtr17ed00, a_ownerForm: GUESS(low)
// TESObjectREFR::SetOwner300740: GUESS(low); 0x300740 and 0x300810 are twin overloads of the CrashLogger name SetOwner (labelled in the 0x300810 unit), so this one carries an address-derived placeholder
// BSHandleRefObject, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// TESObjectREFR::SetOwnerRank3008e0, ExtraDataList::SetOwnerRank, a_rank: GUESS(low); the second is named after the merged TESObjectREFR_3009b0.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSPointerHandleLookup.h"

class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual bool AddChange(std::uint32_t a_changeFlags);  // 0A

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR;

// the null reference handle the image keeps in a global
extern const std::uint32_t g_nullRefHandle219e55c;

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using RefPtr17ed00 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

class DoorTeleportData
{
public:
    // Fills the out pointer with the reference on the other side of the door.
    // noinline: the callee has its own body at 0x304ae0 and is not inlined in the target
    __declspec(noinline) void Function304ae0(NiPointer<TESObjectREFR>& a_out)
    {
        BSPointerHandleLookup::Lookup(linkedDoor, a_out);
    }

    ObjectRefHandle linkedDoor;  // 00
    std::uint8_t    unk04[0x4];  // 04
};

class ExtraDataList
{
public:
    void              SetOwnerRank(std::int32_t a_rank);   // callee at 0x15ffd0
    void              SetOwnerForm(TESForm* a_ownerForm);  // callee at 0x15fda0
    DoorTeleportData* GetTeleportData();               // callee at 0x1644b0

    std::uint8_t unk00[0x8];  // 00
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    // Hands the reference an owner and clears the owner of the reference on the other side of its teleport.
    void SetOwner300740(TESForm* a_ownerForm);  // compared: 0x300740

    // Sets the rank an owning faction asks for and takes it off the reference on the other side of its teleport.
    void SetOwnerRank3008e0(std::int32_t a_rank);  // compared: 0x3008e0

    std::uint8_t  unk30[0x40];  // 30
    ExtraDataList extraList;    // 70
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
