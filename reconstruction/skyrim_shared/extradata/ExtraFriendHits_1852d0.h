// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; type and member names are adapted from the CrashLogger PDB and community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraFriendHits: CRASHLOGGER_PDB(59818@2026.10.24)
// BSExtraData, BSExtraData::next, AITimeStamp, AITimeStamp::timeStamp, ExtraFriendHits::hits: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); reduced to the members the code needs
// BSTArrayBase, BSTArrayBase::_size, BSTArrayBase::RemoveElements: CRASHLOGGER_PDB(59818@2026.10.24)
// FriendHitArray, FriendHitArray::erase, BSTArrayStorage, data, capacity, unk0C, ExtraFriendHits::RemoveExpiredHits, g_currentTime324430c, gFriendHitLifetime, kFriendHitsMemoryContext: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSTArrayBase_86e2a0.h"

// Allocation context used while hits are removed.
constexpr std::uint32_t kFriendHitsMemoryContext = 0x61;

// The base of every extra data entry.
class BSExtraData
{
public:
    BSExtraData() : next(nullptr) {}
    virtual ~BSExtraData() {}
    virtual std::uint32_t GetType() const = 0;

    BSExtraData* next;  // 08
};
static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");

// The moment something happened.
struct AITimeStamp
{
    float timeStamp;  // 00
};

// The heap block of an engine array.
struct BSTArrayStorage
{
    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

// A growable engine array.
template <class T>
class FriendHitArray : public BSTArrayStorage, public BSTArrayBase
{
public:
    // Returns the element at the given index.
    T& operator[](std::uint32_t a_index) { return static_cast<T*>(data)[a_index]; }

    // Removes the given number of elements, moving elements from the end into their place.
    void erase(std::uint32_t a_position, std::uint32_t a_count)
    {
        const std::uint32_t after = _size - a_position - a_count;
        const std::uint32_t moved = after < a_count ? after : a_count;
        RemoveElements(data, a_position, _size - moved, moved, sizeof(T));
        _size -= a_count;
    }
};

// The recent hits a friend has forgiven so far.
class ExtraFriendHits : public BSExtraData
{
public:
    void RemoveExpiredHits();  // compared: 0x1852d0
    std::uint32_t GetType() const override;

    FriendHitArray<AITimeStamp> hits;  // 10
};
static_assert(sizeof(ExtraFriendHits) == 0x28, "ExtraFriendHits size");

// The current time that hits and reservations are measured against.
extern float g_currentTime324430c;  // global: 0x324430c

// How long a hit is remembered.
extern float gFriendHitLifetime;  // global: 0x209f7e8
