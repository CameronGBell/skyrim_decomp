// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AnimCallbackMgr9af850, SaveGame, Table9af850, SaveVisitor9af850, CallbackOwner9af850, Function9b03c0: GUESS(low) STANDIN
// a_owner, a_storage, saved, storage, owner, capacity, freeCount, lock, table, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSpinLockGuard_9c2260.h"
#include "../../bscore/BSStorage.h"

class CallbackOwner9af850;

// Writes one registration after another; saved turns false when one fails.
struct SaveVisitor9af850
{
    bool                 saved;    // 00
    BSStorage*           storage;  // 08
    CallbackOwner9af850* owner;    // 10
};

class Table9af850
{
public:
    std::uint32_t GetSize() const { return capacity - freeCount; }

    void Function9b03c0(SaveVisitor9af850& a_visitor) const;  // callee at 0x9b03c0, declared only

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
};

// Keeps the script callbacks that wait for an animation event.
class AnimCallbackMgr9af850
{
public:
    bool SaveGame(CallbackOwner9af850* a_owner, BSStorage& a_storage);  // compared: 0x9af850

    std::uint64_t unk00[2];  // 00
    BSSpinLock    lock;      // 10
    std::uint64_t unk18;     // 18
    Table9af850   table;     // 20
};
static_assert(offsetof(AnimCallbackMgr9af850, lock) == 0x10, "AnimCallbackMgr9af850::lock offset");
static_assert(offsetof(AnimCallbackMgr9af850, table) == 0x20, "AnimCallbackMgr9af850::table offset");
