// Source exposure: mixed (CrashLogger PDB names; community headers; the executable's run-time type information; names from the 2013 Skyrim map; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkRefObject_1082510, bhkSerializable_1082510, bhkAction_1082510, hkReferencedObject, hkpWorld, bhkWorld: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ahkpWorld: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkCinfo: GUESS(low)
// bhkUnaryAction_1090d30, bhkConstraint_1091ca0: EXE_RTTI STANDIN; stand for bhkUnaryAction and bhkConstraint, whose merged headers hold partial views without the bases, the constructor or cinfo
// bhkRefObject_1082510::SetReferencedObject, bhkRefObject_1082510::AdjustRefCount, bhkRefObject_1082510::referencedObject, bhkSerializable_1082510::GetWorld1, bhkSerializable_1082510::GetWorld2, bhkSerializable_1082510::MoveToWorld, bhkSerializable_1082510::RemoveFromCurrentWorld, bhkSerializable_1082510::Unk_2B, bhkSerializable_1082510::Unk_2C, bhkSerializable_1082510::Unk_2D, bhkSerializable_1082510::Unk_2E, bhkSerializable_1082510::Unk_2F, bhkSerializable_1082510::Unk_30, bhkSerializable_1082510::Unk_31: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); signatures as in bhkRigidBody.h
// bhkSerializable_1082510::CloneCritLock, bhkSerializable_1082510::CloneCritUnlock: SYMBOLS(tesv-2013-map)
// CopyMembers_1090d30, CopyMembers_1091ca0: SYMBOLS(tesv-2013-map); bhkUnaryAction::CopyMembers and bhkConstraint::CopyMembers there
// bhkSerializable_1082510::cinfo, Slot32, Slot33, Slot34, Slot35, Slot36, a_clone, g_bhkActionCount_3337a98, g_bhkUnaryActionCount_3337a50, g_bhkConstraintCount_3337a68, kActionMemoryContext, kConstraintMemoryContext: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/AutoMemContext.h"
#include "../bscore/MemoryManager.h"
#include "../gamebryo/nimain/NiObject.h"

class ahkpWorld;
class bhkWorld;
class hkReferencedObject;
class hkpWorld;
struct bhkCinfo;

// The allocation contexts actions and constraints switch to.
const std::uint32_t kActionMemoryContext = 0x31;
const std::uint32_t kConstraintMemoryContext = 0x32;

// How many objects of each class have been made.
extern std::uint32_t g_bhkActionCount_3337a98;
extern std::uint32_t g_bhkUnaryActionCount_3337a50;
extern std::uint32_t g_bhkConstraintCount_3337a68;

// The engine's wrapper of a Havok object. The merged declarations of this class and of the next one that derive from
// NiObject, such as those in bhkRigidBody.h, have no constructor.
class bhkRefObject_1082510 : public NiObject
{
public:
    bhkRefObject_1082510();  // callee at 0x1082510
    ~bhkRefObject_1082510() override;

    virtual void SetReferencedObject(hkReferencedObject* a_object);  // 25
    virtual void AdjustRefCount(bool a_increment);                   // 26

    hkReferencedObject* referencedObject;  // 10
};
static_assert(offsetof(bhkRefObject_1082510, referencedObject) == 0x10, "bhkRefObject_1082510::referencedObject offset");

// A wrapper that can be saved, and that keeps the settings its Havok object is built from.
class bhkSerializable_1082510 : public bhkRefObject_1082510
{
public:
    bhkSerializable_1082510() : cinfo(nullptr) {}
    ~bhkSerializable_1082510() override;

    virtual hkpWorld* GetWorld1();                     // 27
    virtual ahkpWorld* GetWorld2() const;              // 28
    virtual bool MoveToWorld(bhkWorld* a_world);       // 29
    virtual void RemoveFromCurrentWorld();             // 2A
    virtual void Unk_2B(bool a_free);                  // 2B
    virtual std::uint32_t Unk_2C();                    // 2C
    virtual std::uint32_t Unk_2D(NiStream& a_stream);  // 2D
    virtual void Unk_2E(bhkCinfo* a_cinfo) = 0;        // 2E
    virtual bhkCinfo* Unk_2F(bool& a_created) = 0;     // 2F
    virtual void Unk_30();                             // 30
    virtual void Unk_31(bhkCinfo* a_cinfo);            // 31

    static void CloneCritLock();    // callee at 0x1082bf0
    static void CloneCritUnlock();  // callee at 0x1082ca0

    bhkCinfo* cinfo;  // 18
};
static_assert(offsetof(bhkSerializable_1082510, cinfo) == 0x18, "bhkSerializable_1082510::cinfo offset");
static_assert(sizeof(bhkSerializable_1082510) == 0x20, "bhkSerializable_1082510 size");

// The wrapper of something that acts on bodies in every step of the simulation. No merged declaration of
// this class derives from NiObject, which declares the clone function.
class bhkAction_1082510 : public bhkSerializable_1082510
{
public:
    bhkAction_1082510() { ++g_bhkActionCount_3337a98; }
    ~bhkAction_1082510() override;

    virtual void Slot32();  // 32
};

// An action on one body.
class bhkUnaryAction_1090d30 : public bhkAction_1082510
{
public:
    bhkUnaryAction_1090d30() { ++g_bhkUnaryActionCount_3337a50; }
    ~bhkUnaryAction_1090d30() override;

    // Copies this action's members to its clone.
    void CopyMembers_1090d30(bhkSerializable_1082510* a_clone, NiCloningProcess& a_cloning);  // callee at 0x1090d30
};

// The wrapper of a link between bodies.
class bhkConstraint_1091ca0 : public bhkSerializable_1082510
{
public:
    bhkConstraint_1091ca0() { ++g_bhkConstraintCount_3337a68; }
    ~bhkConstraint_1091ca0() override;

    void Unk_2E(bhkCinfo* a_cinfo) override;  // 2E

    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36

    // Copies this constraint's members to its clone.
    void CopyMembers_1091ca0(bhkSerializable_1082510* a_clone, NiCloningProcess& a_cloning);  // callee at 0x1091ca0
};
