// Source exposure: mixed (community declarations; the pinned image listing; upstream sibling resemblance noted after drafting, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, TESObjectREFR::Get3D2, TESObjectREFR::extraList, ExtraDataList, BSReadWriteLock, BSReadWriteLock::_writerThread, BSReadWriteLock::_lock, LockForWrite, UnlockForWrite, BSWriteLockGuard, NiAVObject, bhkCollisionObject, bhkRigidBody, hkpRigidBody, hkpMotion, Actor, Character, PlayerCharacter, PlayerCharacter::StartGrabObject, a_lock, a_type, a_ref: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RefPtr17ed00: STANDIN GUESS(low); local alias for the shared handle smart pointer
// BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// ExtraDataList::TestFlags172810, ExtraDataList::Function1719a0, ExtraDataList::Function157020, ExtraDataList::Function157020Locked, NiAVObject::Function405a50, bhkCollisionObject::GetRigidBody, bhkRigidBody::Slot00..Slot27, TESObjectREFR::Slot3B..Slot6F, hkpMotion::GetMass, PlayerCharacter::Function752630, GrabTargetHolder, g_grabTargetHolder31e0b70, g_maxGrabMass20a9548, g_grabStrength1b5bffc, unk00, unk04, unk08, unk10, unk30, unk90, unkA0, unk2B0, unk8D0, unk8D4, unkB04, unkB08, lock, handle, ref, obj3D, colObj, body, mass, guard, a_mask, a_player, a_arg2, a_arg3, a_arg4: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140390000_2_f4.cpp:423 resembles BSWriteLockGuard::BSWriteLockGuard (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_4_f4.cpp:452 resembles BSWriteLockGuard::~BSWriteLockGuard (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
// TESForm::AddChange: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandleLookup.h"
#include "../forms/TESForm.h"

class BSReadWriteLock
{
public:
    void LockForWrite();    // compared callee: 0xce32d0
    void UnlockForWrite();  // compared callee: 0xce3520

    std::uint32_t          _writerThread;  // 00
    volatile std::uint32_t _lock;          // 04
};
static_assert(sizeof(BSReadWriteLock) == 0x8, "BSReadWriteLock size");

class BSWriteLockGuard
{
public:
    // Acquires the write lock for the duration of the guard.
    explicit BSWriteLockGuard(BSReadWriteLock* a_lock) :
        lock(a_lock)
    {
        lock->LockForWrite();
    }

    // Releases the write lock if still held (matches bscore/BSReadWriteLock.h).
    ~BSWriteLockGuard()
    {
        if (lock) {
            lock->UnlockForWrite();
        }
    }

    BSReadWriteLock* lock;  // 00
};

class TESObjectREFR;
class PlayerCharacter;

class ExtraDataList
{
public:
    bool TestFlags172810(std::uint32_t a_mask) const;                  // compared callee: 0x172810
    void Function1719a0(TESObjectREFR* a_ref, PlayerCharacter* a_player);  // compared callee: 0x1719a0
    void Function157020(std::uint32_t a_type);                         // compared callee: 0x157020
    void Function157020Locked(std::uint32_t a_type);

    std::uint8_t    unk00[0x18];  // 00
    BSReadWriteLock lock;         // 18
};

class hkpMotion
{
public:
    float GetMass();  // compared callee: 0xb4f4b0
};

class hkpRigidBody
{
public:
    std::uint8_t unk00[0x150];  // 000
    hkpMotion    motion;        // 150
};
static_assert(offsetof(hkpRigidBody, motion) == 0x150, "hkpRigidBody::motion offset");

class bhkRigidBody
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void* Slot27();  // 0x138

    std::uint8_t  unk08[0x08];  // 08
    hkpRigidBody* unk10;        // 10
};
static_assert(offsetof(bhkRigidBody, unk10) == 0x10, "bhkRigidBody::unk10 offset");

class bhkCollisionObject
{
public:
    bhkRigidBody* GetRigidBody();  // compared callee: 0x2fa190
};

class NiAVObject
{
public:
    bhkCollisionObject* Function405a50();  // compared callee: 0x405a50
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot5A();
    virtual void Slot5B();
    virtual void Slot5C();
    virtual void Slot5D();
    virtual void Slot5E();
    virtual void Slot5F();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot6A();
    virtual void Slot6B();
    virtual void Slot6C();
    virtual void Slot6D();
    virtual void Slot6E();
    virtual void Slot6F();
    virtual NiAVObject* Get3D2() const;  // 0x380 (slot 70)

    std::uint8_t  unk30[0x40];  // 30
    ExtraDataList extraList;    // 70
    std::uint8_t  unk90[0x10];  // 90
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
static_assert(offsetof(TESObjectREFR, extraList.lock) == 0x88, "TESObjectREFR::extraList.lock offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using RefPtr17ed00 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

struct GrabTargetHolder
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
};

extern GrabTargetHolder* g_grabTargetHolder31e0b70;
extern const float       g_maxGrabMass20a9548;
extern const float       g_grabStrength1b5bffc;

class Actor : public TESObjectREFR
{
public:
    std::uint8_t unkA0[0x210];  // A0
};
static_assert(sizeof(Actor) == 0x2B0, "Actor size");

class Character : public Actor
{
public:
};
static_assert(sizeof(Character) == 0x2B0, "Character size");

class PlayerCharacter : public Character
{
public:
    void Function752630(TESObjectREFR* a_ref, std::uint32_t a_arg2, float a_arg3, bool a_arg4);  // compared callee: 0x752630
    void StartGrabObject();  // compared: 0x751870

    std::uint8_t  unk2B0[0x620];  // 2B0
    std::uint32_t unk8D0;         // 8D0
    std::uint8_t  unk8D4[0x230];  // 8D4
    std::uint32_t unkB04;         // B04
    std::uint8_t  unkB08[0xD8];   // B08
};
static_assert(offsetof(PlayerCharacter, unk8D0) == 0x8D0, "PlayerCharacter::unk8D0 offset");
static_assert(offsetof(PlayerCharacter, unkB04) == 0xB04, "PlayerCharacter::unkB04 offset");
static_assert(sizeof(PlayerCharacter) == 0xBE0, "PlayerCharacter size");
