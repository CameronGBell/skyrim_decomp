// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// WeaponEnchantmentController, WeaponEnchantmentController::GetAttachRoot: CRASHLOGGER_PDB(59818@2026.10.24)
// WeaponSlotTag, WeaponOwnerVTableBlock, WeaponOwnerInterface, WeaponForm, WeaponEquippedEntry, WeaponProcess, WeaponActorVTableBlock, WeaponActorRef, WeaponAttachNode, WeaponNodePtr, gWeaponPlayerRef: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

template <int N>
struct WeaponSlotTag
{
};

template <int N>
struct WeaponOwnerVTableBlock : public WeaponOwnerVTableBlock<N - 1>
{
    virtual void Slot(WeaponSlotTag<N>);
};

template <>
struct WeaponOwnerVTableBlock<0>
{
    virtual ~WeaponOwnerVTableBlock();
};

class WeaponOwnerInterface : public WeaponOwnerVTableBlock<20>
{
public:
    virtual std::int32_t GetHandMode();
};

struct WeaponForm
{
    bool IsWeapon() const { return formType == 0x29; }

    std::uint8_t unk00[0x1A];
    std::uint8_t formType;
};
static_assert(offsetof(WeaponForm, formType) == 0x1A, "formType offset");

struct WeaponEquippedEntry
{
    WeaponForm* GetObject() const { return form; }

    WeaponForm* form;
};

class WeaponProcess
{
public:
    WeaponEquippedEntry* GetEquippedEntry(bool leftHand);
};

template <int N>
struct WeaponActorVTableBlock : public WeaponActorVTableBlock<N - 1>
{
    virtual void ActorSlot(WeaponSlotTag<N * 16 + 0>);
    virtual void ActorSlot(WeaponSlotTag<N * 16 + 1>);
    virtual void ActorSlot(WeaponSlotTag<N * 16 + 2>);
    virtual void ActorSlot(WeaponSlotTag<N * 16 + 3>);
    virtual void ActorSlot(WeaponSlotTag<N * 16 + 4>);
    virtual void ActorSlot(WeaponSlotTag<N * 16 + 5>);
    virtual void ActorSlot(WeaponSlotTag<N * 16 + 6>);
    virtual void ActorSlot(WeaponSlotTag<N * 16 + 7>);
    virtual void ActorSlot(WeaponSlotTag<N * 16 + 8>);
    virtual void ActorSlot(WeaponSlotTag<N * 16 + 9>);
    virtual void ActorSlot(WeaponSlotTag<N * 16 + 10>);
    virtual void ActorSlot(WeaponSlotTag<N * 16 + 11>);
    virtual void ActorSlot(WeaponSlotTag<N * 16 + 12>);
    virtual void ActorSlot(WeaponSlotTag<N * 16 + 13>);
    virtual void ActorSlot(WeaponSlotTag<N * 16 + 14>);
    virtual void ActorSlot(WeaponSlotTag<N * 16 + 15>);
};

template <>
struct WeaponActorVTableBlock<0>
{
    virtual ~WeaponActorVTableBlock();
    virtual void ActorSlot(WeaponSlotTag<1>);
    virtual void ActorSlot(WeaponSlotTag<2>);
    virtual void ActorSlot(WeaponSlotTag<3>);
    virtual void ActorSlot(WeaponSlotTag<4>);
    virtual void ActorSlot(WeaponSlotTag<5>);
    virtual void ActorSlot(WeaponSlotTag<6>);
    virtual void ActorSlot(WeaponSlotTag<7>);
    virtual void ActorSlot(WeaponSlotTag<8>);
    virtual void ActorSlot(WeaponSlotTag<9>);
    virtual void ActorSlot(WeaponSlotTag<10>);
    virtual void ActorSlot(WeaponSlotTag<11>);
    virtual void ActorSlot(WeaponSlotTag<12>);
    virtual void ActorSlot(WeaponSlotTag<13>);
    virtual void ActorSlot(WeaponSlotTag<14>);
    virtual void ActorSlot(WeaponSlotTag<15>);
};

class WeaponActorRef : public WeaponActorVTableBlock<6>
{
public:
    virtual void ActorSlot112();
    virtual bool IsThirdPerson();

    WeaponEquippedEntry* GetEquippedEntry(bool leftHand) const
    {
        if (!process)
        {
            return nullptr;
        }
        return process->GetEquippedEntry(leftHand);
    }

    std::uint8_t unk08[0xF0];
    WeaponProcess* process;
};
static_assert(offsetof(WeaponActorRef, process) == 0xF8, "process offset");

class WeaponAttachNode
{
public:
    virtual ~WeaponAttachNode();
    virtual void DeleteThis();

    long refCount;
    std::uint8_t unk10[0x20];
    void* parent;
};
static_assert(offsetof(WeaponAttachNode, refCount) == 0x08, "refCount offset");
static_assert(offsetof(WeaponAttachNode, parent) == 0x30, "parent offset");

struct WeaponNodePtr
{
    void Clear()
    {
        if (ptr)
        {
            WeaponAttachNode* old = ptr;
            ptr = nullptr;
            if (old)
            {
                // Atomically decrement the reference count and delete on zero.
                long count = _InterlockedDecrement(&old->refCount);
                if (count == 0)
                {
                    old->DeleteThis();
                }
            }
        }
    }

    WeaponAttachNode* ptr;
};

extern WeaponActorRef* gWeaponPlayerRef;

class WeaponEnchantmentController
{
public:
    virtual ~WeaponEnchantmentController();

    WeaponAttachNode* GetAttachRoot();
    void RebuildAttachRoot();

    WeaponOwnerInterface* owner;
    WeaponActorRef* actor;
    std::uint8_t unk18[0x10];
    WeaponNodePtr attachRoot;
    WeaponForm* cachedWeapon;
    bool firstPersonFlag;
};
static_assert(offsetof(WeaponEnchantmentController, owner) == 0x08, "owner offset");
static_assert(offsetof(WeaponEnchantmentController, actor) == 0x10, "actor offset");
static_assert(offsetof(WeaponEnchantmentController, attachRoot) == 0x28, "attachRoot offset");
static_assert(offsetof(WeaponEnchantmentController, cachedWeapon) == 0x30, "cachedWeapon offset");
static_assert(offsetof(WeaponEnchantmentController, firstPersonFlag) == 0x38, "firstPersonFlag offset");
