// Source exposure: mixed (community declarations; FO4 layout names, through the merged header; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: adapted from the merged header skyrim_shared/pathfinding/PathingDoor_4e0f60.h, with the door base form added; names as labelled there and below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathingDoor: EXE_RTTI STANDIN; declared again because the merged header stops at slot 0C and its reference has no base form
// PathingDoor::doorId, PathingDoor::doorHandle: GUESS(low)
// TESForm, TESForm::formType, FormType, FormType::Reference, TESBoundObject, TESObjectDOOR, TESObjectREFR, TESObjectREFR::objectReference, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); objectReference is the first member of the community OBJ_REFR
// ObjectRefHandlePtr, CreateRefHandle: STANDIN GUESS(low); as in the merged header
// PathingDoor::GetDoorHandle: GUESS(low); as in the merged header
// PathingDoor::GetExtraCost, kExtraDoorCost: GUESS(low); slot 0E returns a constant when the door's base form has one of its flags
// TESObjectDOOR::Function2830d0: GUESS(low); the name of the merged unit skyrim_shared/forms/TESObjectDOOR.h
// PathingDoor::Slot01 to PathingDoor::Slot0D, PathingDoor::unk08, a_id, a_out, a_ref, TESForm::unk08, TESForm::unk1B, TESObjectREFR::unk30, Pathing, Pathing::Function4db7d0, g_pathing4e1d00, kNullHandle: GUESS(low); as in the merged header
// BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandleLookup.h"

enum class FormType : std::uint8_t
{
    Reference = 0x3D
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x12];  // 08
    FormType     formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject : public TESForm
{
};

class TESObjectDOOR : public TESBoundObject
{
public:
    bool Function2830d0() const;  // compared callee: 0x2830d0
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t    unk30[0x10];      // 30
    TESBoundObject* objectReference;  // 40
};
static_assert(sizeof(TESObjectREFR) == 0x48, "the declared part of TESObjectREFR");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

void CreateRefHandle(ObjectRefHandle& a_out, TESObjectREFR* a_ref);  // compared callee: 0x17e640

extern const std::uint32_t kNullHandle;

class Pathing
{
public:
    TESForm* Function4db7d0(std::uint32_t a_id);  // compared callee: 0x4db7d0
};

extern Pathing* g_pathing4e1d00;

class PathingDoor
{
public:
    virtual ~PathingDoor();        // 00
    virtual void  Slot01();        // 01
    virtual void  Slot02();        // 02
    virtual void  Slot03();        // 03
    virtual void  Slot04();        // 04
    virtual void  Slot05();        // 05
    virtual void  Slot06();        // 06
    virtual void  Slot07();        // 07
    virtual void  Slot08();        // 08
    virtual void  Slot09();        // 09
    virtual void  Slot0A();        // 0A
    virtual void  Slot0B();        // 0B
    virtual void  Slot0C();        // 0C
    virtual void  Slot0D();        // 0D
    virtual float GetExtraCost();  // 0E, compared: 0x4e1860

    // The cached handle of the door reference, created from doorId when it is unset.
    ObjectRefHandle GetDoorHandle()
    {
        std::uint32_t handle = doorHandle.handle;
        if (handle == kNullHandle) {
            TESForm* const form = g_pathing4e1d00->Function4db7d0(doorId);
            TESObjectREFR* ref = nullptr;
            if (form) {
                ref = form->formType == FormType::Reference ? static_cast<TESObjectREFR*>(form) : nullptr;
            }
            if (ref && (ref->refCount & BSHandleRefObject::kRefCountMask) == 0) {
                handle = kNullHandle;
            } else {
                ObjectRefHandle created;
                CreateRefHandle(created, ref);
                handle = created.handle;
            }
            doorHandle.handle = handle;
        }
        ObjectRefHandle result;
        result.handle = handle;
        return result;
    }

    std::uint64_t   unk08;   // 08
    std::uint32_t   doorId;      // 10
    ObjectRefHandle doorHandle;  // 14
};
static_assert(offsetof(PathingDoor, doorId) == 0x10, "PathingDoor::doorId offset");
static_assert(offsetof(PathingDoor, doorHandle) == 0x14, "PathingDoor::doorHandle offset");
