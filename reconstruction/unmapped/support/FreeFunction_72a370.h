// Source exposure: mixed (community declarations; sibling game-code pattern through bscore/BSTArrayFindAppend_645480.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; array append follows bscore/BSTArrayFindAppend_645480.h (fo4-private@1b765c70, author-permission).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function72a370, MagicItem_72a370, Actor_72a370, ActiveEffect_72a370, CommandedActorData_72a370, IAllocatorFunctor_72a370, HeapAllocator_72a370, ArrayBase_72a370, HeapAllocatorFunctor_72a370, CommandedArray_72a370, MiddleHighData_72a370, AIProcess_72a370, SaveLoadGame_72a370: GUESS(low)
// AddUninitialized, QItems, Dispel, HandleEntryPoint: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// g_saveLoadGame_72a370, g_maxSummonedCreatures_72a370, HandleEntryPoint_72a370, RemoveCommandedActor, FindOldestOrDuplicate_72a370, RoundFloat_72a370, IsLoading, Add, kNotFound_72a370, spell, elapsedSeconds, actorHandle, activeEffect, commandedActors, middleHigh, flags, a_process, a_data, a_owner: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

class MagicItem_72a370;
class Actor_72a370;

struct ActiveEffect_72a370
{
    void Dispel(bool a_force);  // callee at 0x5bb3b0

    std::uint8_t      unk00[0x40];     // 00
    MagicItem_72a370* spell;           // 40
    std::uint8_t      unk48[0x28];     // 48
    float             elapsedSeconds;  // 70
};
static_assert(offsetof(ActiveEffect_72a370, spell) == 0x40, "ActiveEffect_72a370::spell offset");
static_assert(offsetof(ActiveEffect_72a370, elapsedSeconds) == 0x70, "ActiveEffect_72a370::elapsedSeconds offset");

struct CommandedActorData_72a370
{
    CommandedActorData_72a370() : actorHandle(0) {}

    std::uint32_t        actorHandle;   // 00
    ActiveEffect_72a370* activeEffect;  // 08
};
static_assert(sizeof(CommandedActorData_72a370) == 0x10, "CommandedActorData_72a370 size");

struct IAllocatorFunctor_72a370
{
    virtual bool Allocate(std::uint32_t a_amt, std::uint32_t a_elemSize) = 0;  // 00
    virtual bool Reallocate(
        std::uint32_t a_minNewSizeInItems,
        std::uint32_t a_frontCopyCount,
        std::uint32_t a_shiftCount,
        std::uint32_t a_backCopyCount,
        std::uint32_t a_elemSize) = 0;  // 01
    virtual void Deallocate() = 0;      // 02
    virtual ~IAllocatorFunctor_72a370() {}  // 03
};

struct HeapAllocator_72a370
{
    void*         pData;     // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

struct ArrayBase_72a370
{
    std::uint32_t AddUninitialized(
        const IAllocatorFunctor_72a370& a_functor,
        std::uint32_t                   a_capacity,
        std::uint32_t                   a_elemSize);  // callee at 0xce0a20

    std::uint32_t size;  // 00
};

struct HeapAllocatorFunctor_72a370 : IAllocatorFunctor_72a370
{
    explicit HeapAllocatorFunctor_72a370(HeapAllocator_72a370* a_allocator) : allocator(a_allocator) {}

    bool Allocate(std::uint32_t a_amt, std::uint32_t a_elemSize) override;
    bool Reallocate(
        std::uint32_t a_minNewSizeInItems,
        std::uint32_t a_frontCopyCount,
        std::uint32_t a_shiftCount,
        std::uint32_t a_backCopyCount,
        std::uint32_t a_elemSize) override;
    void Deallocate() override;

    HeapAllocator_72a370* allocator;  // 08
};

struct CommandedArray_72a370 : HeapAllocator_72a370, ArrayBase_72a370
{
    static constexpr std::uint32_t kNotFound_72a370 = 0xFFFFFFFF;

    CommandedActorData_72a370* QItems() { return static_cast<CommandedActorData_72a370*>(pData); }

    std::uint32_t Add(const CommandedActorData_72a370& a_item)
    {
        const std::uint32_t index =
            AddUninitialized(HeapAllocatorFunctor_72a370(this), capacity, sizeof(CommandedActorData_72a370));
        if (index != kNotFound_72a370) {
            CommandedActorData_72a370* slot = new (&QItems()[index]) CommandedActorData_72a370();
            slot->actorHandle = a_item.actorHandle;
            slot->activeEffect = a_item.activeEffect;
        }
        return index;
    }
};

struct MiddleHighData_72a370
{
    std::uint8_t          unk00[0x100];     // 000
    CommandedArray_72a370 commandedActors;  // 100
};
static_assert(offsetof(MiddleHighData_72a370, commandedActors) == 0x100, "MiddleHighData_72a370::commandedActors offset");

struct AIProcess_72a370
{
    void RemoveCommandedActor(CommandedActorData_72a370* a_entry);  // callee at 0x72a5b0

    std::uint64_t          unk00;       // 00
    MiddleHighData_72a370* middleHigh;  // 08
};
static_assert(offsetof(AIProcess_72a370, middleHigh) == 0x08, "AIProcess_72a370::middleHigh offset");

struct SaveLoadGame_72a370
{
    bool IsLoading() const { return ((flags >> 1) & 1u) != 0; }

    std::uint8_t  unk00[0x340];  // 000
    std::uint32_t flags;         // 340
};
static_assert(offsetof(SaveLoadGame_72a370, flags) == 0x340, "SaveLoadGame_72a370::flags offset");

extern SaveLoadGame_72a370* g_saveLoadGame_72a370;          // external: 0x3223e18
extern std::uint32_t        g_maxSummonedCreatures_72a370;  // external: 0x20ab840

void HandleEntryPoint_72a370(
    std::uint32_t     a_entryPoint,
    Actor_72a370*     a_owner,
    MagicItem_72a370* a_spell,
    float*            a_outValue);  // callee at 0x38cff0

void Function72a370(
    AIProcess_72a370*                a_process,
    const CommandedActorData_72a370& a_data,
    Actor_72a370*                    a_owner);  // compared: 0x72a370
