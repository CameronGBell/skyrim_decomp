// Source exposure: mixed (the pinned image listing; included community declarations; bscore/AutoMemContext.h, bscore/BSReadWriteLock.h, bscore/MemoryManager.h).
// Code origin: adapted from unmapped/support/ExtraDataList_160c70.h (CC0-1.0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSExtraData, ExtraDataType, kHealth, ExtraHealth, ExtraHealth::health, ExtraDataList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// ExtraDataList::SetHealth, GetByType, Remove, Add, next, lock, operator new: GUESS(low)
// AutoMemContext, BSReadWriteLock, BSWriteLockGuard, MemoryManager: from the included headers, labelled there
// a_extra, a_free, a_health, a_size, a_type, context, locker, extra, unk00: GUESS(low)
// Allocate, Instance: from bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/MemoryManager.h"

// Data types as numbered in CommonLibSSE-NG.
enum class ExtraDataType : std::uint32_t
{
    kHealth = 0x25
};

class BSExtraData
{
public:
    virtual ~BSExtraData();

    BSExtraData* next = nullptr;  // 08
};

class ExtraHealth : public BSExtraData
{
public:
    explicit ExtraHealth(float a_health) : health(a_health) {}
    ~ExtraHealth() override;

    // Takes the block from the game's memory manager.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    float health;  // 10
};
static_assert(sizeof(ExtraHealth) == 0x18, "ExtraHealth size");

class ExtraDataList
{
public:
    BSExtraData* GetByType(ExtraDataType a_type);        // callee at 0x17e840
    void         Remove(BSExtraData* a_extra, bool a_free);  // callee at 0x17fa30
    void         Add(BSExtraData* a_extra);              // callee at 0x17e0e0
    void         SetHealth(float a_health);

    std::uint8_t            unk00[0x18];
    mutable BSReadWriteLock lock;  // 18, mutable as CommonLibSSE-NG declares it
};
static_assert(offsetof(ExtraDataList, lock) == 0x18, "ExtraDataList::lock offset");
