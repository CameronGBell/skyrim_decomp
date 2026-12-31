// Source exposure: mixed (the pinned image listing; run-time type information; the public Fallout 4 sibling decompilation; CrashLogger PDB names; community declarations).
// Code origin: adapted from the sibling bodies cited below and the merged twin PathingDoor_4e1950.h, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140770000_8_o2.cpp:349
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140770000_8_f4.cpp:429
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140770000_8_o2.cpp:114 resembles TESForm::AsReference (named by the origin check; the form type is the pinned image's; CC0-1.0)
// Adapted bodies: PathingDoor::GetDoorHandle and GetHandle follow GetDoorHandle and MakeHandle of the second sibling file (CC0-1.0); TESObjectREFR::GetLinkedDoorHandle follows the merged PathingDoor_4e1950.h
// PathingDoor, BSPathingDoor: EXE_RTTI; the slot numbers come from the class table
// GetOtherSideDoorLoc, GetDoorHandle, AsReference, DoorID, hDoor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetThisSideHeading: GUESS(low); slot 0C copies the same value of this side's door that GetOtherSideHeading copies of the other side's door
// IsDoorOpen, IsDoorClosed, IsDoorOpening, IsDoorClosing: GUESS(low); named as in the merged PathingDoor_4e0f60.h
// Slot01 to Slot05, Slot0E: GUESS(low)
// TESForm, TESForm::formType, FormType, FormType::Reference, TESObjectREFR, QRefCount, CreateRefHandle, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSIntrusiveRefCounted: EXE_RTTI; through bscore/BSIntrusiveRefCounted.h
// BSIntrusiveRefCounted::_refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSIntrusiveRefCounted.h
// DoorTeleportData, linkedDoor, position, rotation, DoorTeleportData::flags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// GetTeleportData: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in the merged bsscript/Actor_6c5220.h
// GetTeleportRotation: GUESS(low); 0x3010e0 returns the address of the rotation in the door's teleport data, or of a default value
// Pathing: STANDIN EXE_RTTI; partial view, its bases and members are left out
// BSPathingLocation, BSTSmartPointer: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); only named here
// Pathing::Function4db7d0, g_pathing31df208, g_invalidHandle219e55c, ObjectRefHandlePtr, GetLinkedDoorHandle, a_ref, a_out, a_id, unkNN: GUESS(low); the names merged units use
// BSPointerHandle_67ef20, BSPointerHandleManagerInterface_67ef20, BSPointerHandleSmartPointer_67ef20, BSHandleRefObject_67ef20: from the merged skyrim_shared/actors/Actor_67ef20.h, labelled there
// GetHandle, GetOtherSideDoor, GetOtherSideHeading, GetThisSideDoorLoc, a_heading, a_location, a_matchingDoor: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../actors/Actor_67ef20.h"
#include "../../bscore/BSIntrusiveRefCounted.h"
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"

class BSPathingLocation;
class TESObjectREFR;

template <class T>
class BSTSmartPointer;

using ObjectRefHandle = BSPointerHandle_67ef20<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer_67ef20<BSPointerHandleManagerInterface_67ef20<TESObjectREFR>>;

extern const std::uint32_t g_invalidHandle219e55c;  // data at 0x219e55c

// Where a door leads to.
struct DoorTeleportData
{
    ObjectRefHandle linkedDoor;  // 00
    NiPoint3        position;    // 04
    NiPoint3        rotation;    // 10
    std::int8_t     flags;       // 1C
    std::uint8_t    unk1D;       // 1D
    std::uint16_t   unk1E;       // 1E
};
static_assert(sizeof(DoorTeleportData) == 0x20, "DoorTeleportData size");

enum class FormType : std::uint8_t
{
    Reference = 0x3D
};

// Partial view: only the first virtual function is declared.
class TESForm
{
public:
    virtual ~TESForm();  // 00

    // This form as a placed reference, or nothing when it is another kind of form.
    TESObjectREFR* AsReference();

    std::uint8_t unk08[0x12];  // 08
    FormType     formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// Partial view: the other bases and the members are left out.
class TESObjectREFR : public TESForm, public BSHandleRefObject_67ef20
{
public:
    DoorTeleportData* GetTeleportData();      // callee at 0x301090
    const NiPoint3&   GetTeleportRotation();  // callee at 0x3010e0

    // How many counted pointers hold the reference.
    std::uint32_t QRefCount() const { return refCount & kRefCountMask; }

    // The handle of the door this one leads to, or the empty handle.
    ObjectRefHandle GetLinkedDoorHandle()
    {
        const DoorTeleportData* const teleport = GetTeleportData();
        const std::uint32_t           handle = teleport ? teleport->linkedDoor.handle : g_invalidHandle219e55c;
        ObjectRefHandle               result;
        result.handle = handle;
        return result;
    }
};

inline TESObjectREFR* TESForm::AsReference()
{
    return formType == FormType::Reference ? static_cast<TESObjectREFR*>(this) : nullptr;
}

void CreateRefHandle(ObjectRefHandle& a_out, TESObjectREFR* a_ref);  // callee at 0x17e640

// The handle of a reference; one that no counted pointer holds gets the empty handle.
inline ObjectRefHandle GetHandle(TESObjectREFR* a_ref)
{
    ObjectRefHandle result;
    if (a_ref && a_ref->QRefCount() == 0) {
        result.handle = g_invalidHandle219e55c;
    } else {
        ObjectRefHandle created;
        CreateRefHandle(created, a_ref);
        result.handle = created.handle;
    }
    return result;
}

// Partial view: its bases and members are left out.
class Pathing
{
public:
    TESForm* Function4db7d0(std::uint32_t a_id);  // callee at 0x4db7d0
};

extern Pathing* g_pathing31df208;  // data at 0x31df208

// The base of the doors that paths can lead through.
class BSPathingDoor : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingDoor();                                                           // 00
    virtual void Slot01() = 0;                                                          // 01
    virtual void Slot02() = 0;                                                          // 02
    virtual void Slot03() = 0;                                                          // 03
    virtual void Slot04() = 0;                                                          // 04
    virtual void Slot05() = 0;                                                          // 05
    virtual bool IsDoorOpen() = 0;                                                      // 06
    virtual bool IsDoorClosed() = 0;                                                    // 07
    virtual bool IsDoorOpening() = 0;                                                   // 08
    virtual bool IsDoorClosing() = 0;                                                   // 09
    virtual bool GetThisSideDoorLoc(BSPathingLocation& a_location) = 0;                 // 0A
    virtual bool GetOtherSideDoorLoc(BSPathingLocation& a_location) = 0;                // 0B
    virtual bool GetThisSideHeading(float& a_heading) = 0;                              // 0C
    virtual bool GetOtherSideHeading(float& a_heading) = 0;                             // 0D
    virtual void Slot0E() = 0;                                                          // 0E
    virtual bool GetOtherSideDoor(BSTSmartPointer<BSPathingDoor>& a_matchingDoor) = 0;  // 0F
};
static_assert(sizeof(BSPathingDoor) == 0x10, "BSPathingDoor size");

// A door of the game that joins two places on the navigation meshes. Partial view: the two places are left out.
class PathingDoor : public BSPathingDoor
{
public:
    bool GetOtherSideHeading(float& a_heading) override;  // 0D

    // The cached handle of the door reference, made from DoorID when it is unset.
    ObjectRefHandle GetDoorHandle()
    {
        if (hDoor.handle == g_invalidHandle219e55c) {
            TESForm* const form = g_pathing31df208->Function4db7d0(DoorID);
            hDoor = GetHandle(form ? form->AsReference() : nullptr);
        }
        return hDoor;
    }

    std::uint32_t   DoorID;  // 10
    ObjectRefHandle hDoor;   // 14
};
static_assert(offsetof(PathingDoor, DoorID) == 0x10, "PathingDoor::DoorID offset");
static_assert(offsetof(PathingDoor, hDoor) == 0x14, "PathingDoor::hDoor offset");
