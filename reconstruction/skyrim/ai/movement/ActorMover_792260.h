// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; sibling names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorMover, ActorMover::actor: CRASHLOGGER_PDB(59818@2026.10.24)
// IMovementQueryPathFollowing, MovementControllerNPC: EXE_RTTI
// BSTSmartPointer, BSIntrusiveRefCounted, ObjectRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MovementMessageDoor, MovementMessageActivateDoor, PathingDoor, PathingDoor::QDoor, IncRef, DecRef, uiRefCount, pPtr: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); names only
// BSPathingLocation, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData: CRASHLOGGER_PDB(59818@2026.10.24)
// location, handle, unk0C, unk2C, a_other, a_key, a_door, a_action, a_parameter, a_location: GUESS(low)
// MovementInterfaceKey, g_movementInterfaceKey3350950, MovementControllerNPC::QueryInterface: GUESS(low); as in bsscript/Actor_6a7360.h
// MovementMessage::GetType, MovementMessageActivateDoor::GetClassType, PathingDoor::GetClassType: GUESS(low); after BSPathingDoor::GetType
// IMovementQueryPathFollowing::GetCurrentAction: GUESS(low); slot 12, whose follower version is compared at 0x11cf220
// ActorMover::GetDoorOnPath, Slot<number>: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1427338a0.cpp:95 resembles BSIntrusiveRefCounted::IncRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401620f0.cpp:123 resembles BSIntrusiveRefCounted::DecRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d3dc10.cpp:618 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140404b30.cpp:57 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e4ea40.cpp:162 resembles BSTSmartPointer::Acquire (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405416b0.cpp:34 resembles BSTSmartPointer::Release (not opened while drafting; nothing was adapted from it; CC0-1.0)
// a_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPathingDoor, BSPathingDoor::GetType, GetPtr, MovementMessage, spDoor, QMovementControllerNPC: GUESS(low)
// BSPointerHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/BSPointerHandleLookup.h
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name this unit was drafted with; declared in the included gamebryo/nimain/NiPoint3_f23b90.h, which names its own source
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
// IMovementInterface: EXE_RTTI; through skyrim/ai/movement/IMovementState_122cb80.h
#pragma once

#include "../../../skyrim_shared/actors/Actor_6d32c0.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

class BSIntrusiveRefCounted
{
public:
    // The count is shared across threads.
    std::uint32_t IncRef() { return _InterlockedIncrement(&uiRefCount); }
    std::uint32_t DecRef() { return _InterlockedDecrement(&uiRefCount); }  // atomic: other threads release references too

    long uiRefCount;  // 00
};

// Holds one reference to an object that counts its own.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() : pPtr(nullptr) {}
    BSTSmartPointer(const BSTSmartPointer& a_other) : pPtr(a_other.pPtr) { Acquire(a_other.pPtr); }
    ~BSTSmartPointer() { Release(pPtr); }

    T* GetPtr() const { return pPtr; }
    T* operator->() const { return pPtr; }

private:
    static void Acquire(T* a_ptr)
    {
        if (a_ptr) {
            a_ptr->IncRef();
        }
    }

    static void Release(T* a_ptr)
    {
        if (a_ptr && a_ptr->DecRef() == 0) {
            delete a_ptr;
        }
    }

    T* pPtr;  // 00
};

class BSNavmeshInfo;
class BSPathingCell;

// A place on the navigation mesh.
class BSPathingLocation
{
public:
    BSPathingLocation();                                              // callee at 0x11b65c0
    ~BSPathingLocation();                                             // callee at 0x11b6ab0
    BSPathingLocation& operator=(const BSPathingLocation& a_other);  // callee at 0x11b6ae0

    NiPoint3       location;          // 00
    std::uint32_t  unk0C;             // 0C
    BSNavmeshInfo* navMeshInfo;       // 10
    void*          navMeshInfoArray;  // 18
    BSPathingCell* pathingCell;       // 20
    std::uint16_t  triangle;          // 28
    std::uint8_t   flags;             // 2A
    std::uint8_t   clientData;        // 2B
    std::uint32_t  unk2C;             // 2C
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// A door as the path finding sees it.
class BSPathingDoor : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingDoor();               // 00
    virtual std::uint32_t GetType() const;  // 01
};

// A door that is a reference of the game world.
class PathingDoor : public BSPathingDoor
{
public:
    static std::uint32_t GetClassType();  // callee at 0x4e0e70

    ObjectRefHandle& QDoor(ObjectRefHandle& a_door) const;  // callee at 0x4e1d00
};

// Something an actor has to do at a node of its path.
class MovementMessage : public BSIntrusiveRefCounted
{
public:
    virtual ~MovementMessage();             // 00
    virtual std::uint32_t GetType() const;  // 01
};

class MovementMessageDoor : public MovementMessage
{
public:
    BSTSmartPointer<BSPathingDoor> spDoor;  // 10
};
static_assert(offsetof(MovementMessageDoor, spDoor) == 0x10, "spDoor offset");

class MovementMessageActivateDoor : public MovementMessageDoor
{
public:
    static std::uint32_t GetClassType();  // callee at 0x1217570
};

// Answers questions about the path being followed.
class IMovementQueryPathFollowing : public IMovementInterface
{
public:
    virtual void Slot01() const;  // 01
    virtual void Slot02() const;  // 02
    virtual void Slot03() const;  // 03
    virtual void Slot04() const;  // 04
    virtual void Slot05() const;  // 05
    virtual void Slot06() const;  // 06
    virtual void Slot07() const;  // 07
    virtual void Slot08() const;  // 08
    virtual void Slot09() const;  // 09
    virtual void Slot0A() const;  // 0A
    virtual void Slot0B() const;  // 0B
    virtual void Slot0C() const;  // 0C
    virtual void Slot0D() const;  // 0D
    virtual void Slot0E() const;  // 0E
    virtual void Slot0F() const;  // 0F
    virtual void Slot10() const;  // 10
    virtual void Slot11() const;  // 11
    // Gives the action of the node being walked to, its number as a path parameter, and its place.
    virtual bool GetCurrentAction(BSTSmartPointer<MovementMessage>& a_action, float& a_parameter, BSPathingLocation& a_location) const;  // 12
    virtual void Slot13() const;  // 13
    virtual void Slot14() const;  // 14
};

// Identifies one of the interfaces a movement controller hands out.
struct MovementInterfaceKey;
extern const MovementInterfaceKey g_movementInterfaceKey3350950;  // rva: 0x3350950; names the path following interface

// Moves a person or creature. Partial view: the later virtual functions and the members are left out.
class MovementControllerNPC : public BSIntrusiveRefCounted
{
public:
    virtual ~MovementControllerNPC();  // 00
    virtual void Slot01();             // 01
    virtual void Slot02();             // 02
    // Returns the controller's implementation of the interface the key names, or null.
    virtual void* QueryInterface(const MovementInterfaceKey* a_key);  // 03
};

// Sends an actor's wishes to the movement system.
class ActorMover
{
public:
    virtual ~ActorMover();

    // Gives the door the actor's path comes to next, and its place on the path.
    bool GetDoorOnPath(ObjectRefHandle& a_door, BSPathingLocation& a_location);  // compared: 0x792260

    Actor* actor;  // 08
};
static_assert(sizeof(ActorMover) == 0x10, "ActorMover size");
