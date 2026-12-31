// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through bscore/BSReadWriteLock.h; unmapped/support/FreeFunction_863860.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSReadWriteLock, BSReadLockGuard: from bscore/BSReadWriteLock.h, labelled there
// Buf863860, Helper863ac0, Helper565570: from unmapped/support/FreeFunction_863860.h, labelled there
// Function864b70, NiPoint3_864b70, ActorValueOwner_864b70, ActorHandle_864b70, Actor_864b70, CombatThreat_864b70, NiPointer_864b70, ThreatCompare_864b70, ThreatList_864b70, ThreatFunctor_864b70, ThreatMap_864b70: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSReadWriteLock.h"
#include "FreeFunction_863860.h"

struct NiPoint3_864b70
{
    NiPoint3_864b70() {}
    NiPoint3_864b70(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    NiPoint3_864b70 operator-(const NiPoint3_864b70& a_rhs) const
    {
        return NiPoint3_864b70(x - a_rhs.x, y - a_rhs.y, z - a_rhs.z);
    }

    float Dot(const NiPoint3_864b70& a_rhs) const
    {
        return x * a_rhs.x + y * a_rhs.y + z * a_rhs.z;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3_864b70) == 0x0C, "NiPoint3_864b70 size");

class ActorValueOwner_864b70
{
public:
    static constexpr std::int32_t kHealth = 24;

    virtual void  Slot00();                             // 00
    virtual float GetActorValue(std::int32_t a_value);  // 01
};

struct ActorHandle_864b70
{
    ActorHandle_864b70(const ActorHandle_864b70& a_rhs) : value(a_rhs.value) {}
    ~ActorHandle_864b70() {}

    std::uint32_t value;  // 00
};
static_assert(sizeof(ActorHandle_864b70) == 0x04, "ActorHandle_864b70 size");

class Actor_864b70
{
public:
    ActorHandle_864b70 CreateHandle();  // callee at 0x687400

    std::uint8_t           unk00[0x54];  // 00
    NiPoint3_864b70        position;     // 54
    std::uint8_t           unk60[0x58];  // 60
    ActorValueOwner_864b70 valueOwner;   // B8
};
static_assert(offsetof(Actor_864b70, position) == 0x54, "Actor_864b70::position offset");
static_assert(offsetof(Actor_864b70, valueOwner) == 0xB8, "Actor_864b70::valueOwner offset");

class CombatThreat_864b70
{
public:
    virtual ~CombatThreat_864b70();  // 00
    virtual void DeleteThis();       // 01

    long DecRefCount()
    {
        // atomic: reference count is shared between threads
        return _InterlockedDecrement(&refCount);
    }

    bool Intersects(void* a_shape, float a_time)
    {
        Buf863860 buf;
        buf.tag00 = 0xFF;
        if (Helper863ac0(this, a_time, &buf)) {
            return Helper565570(&buf, a_shape);
        }
        return false;
    }

    // volatile: reference count is updated atomically across threads
    volatile long   refCount;      // 08
    std::uint8_t    unk0C[0x0C];   // 0C
    NiPoint3_864b70 position;      // 18
    std::uint8_t    unk24[0x10];   // 24
    float           threatLevel;   // 34
    std::uint8_t    unk38[0x0C];   // 38
    std::uint32_t   sourceHandle;  // 44
    std::uint8_t    unk48[0x10];   // 48
    NiPoint3_864b70 direction;     // 58
};
static_assert(offsetof(CombatThreat_864b70, position) == 0x18, "CombatThreat_864b70::position offset");
static_assert(offsetof(CombatThreat_864b70, threatLevel) == 0x34, "CombatThreat_864b70::threatLevel offset");
static_assert(offsetof(CombatThreat_864b70, sourceHandle) == 0x44, "CombatThreat_864b70::sourceHandle offset");
static_assert(offsetof(CombatThreat_864b70, direction) == 0x58, "CombatThreat_864b70::direction offset");

template <class T>
class NiPointer_864b70
{
public:
    ~NiPointer_864b70()
    {
        T* const last = object;
        if (last) {
            const std::uint32_t count = static_cast<std::uint32_t>(last->DecRefCount());
            if (count == 0) {
                last->DeleteThis();
            }
        }
    }

    T* get() const { return object; }
    T* operator->() const { return object; }

private:
    T* object;  // 00
};

struct ThreatCompare_864b70
{
};

class ThreatList_864b70
{
public:
    void Clear()
    {
        if (data) {
            Destroy(data, size);
            size = 0;
        }
    }

    void Insert(const NiPointer_864b70<CombatThreat_864b70>& a_threat, const ThreatCompare_864b70& a_compare);  // callee at 0x865b70

    const NiPointer_864b70<CombatThreat_864b70>& operator[](std::uint32_t a_index) const { return data[a_index]; }

    void*                                  allocator;  // 00
    NiPointer_864b70<CombatThreat_864b70>* data;       // 08
    std::uint32_t                          capacity;   // 10
    std::uint32_t                          unk14;      // 14
    std::uint32_t                          size;       // 18

private:
    static void Destroy(NiPointer_864b70<CombatThreat_864b70>* a_items, std::uint32_t a_count)
    {
        for (std::uint32_t i = 0; i < a_count; ++i) {
            a_items[i].~NiPointer_864b70<CombatThreat_864b70>();
        }
    }
};
static_assert(offsetof(ThreatList_864b70, data) == 0x08, "ThreatList_864b70::data offset");
static_assert(offsetof(ThreatList_864b70, size) == 0x18, "ThreatList_864b70::size offset");

struct ThreatFunctor_864b70
{
    ThreatFunctor_864b70(Actor_864b70* a_actor, void* a_shape, float a_time, ThreatList_864b70& a_threats) :
        actor(a_actor),
        handle(a_actor->CreateHandle()),
        shape(a_shape),
        time(a_time),
        threats(&a_threats)
    {
    }

    void operator()(const NiPointer_864b70<CombatThreat_864b70>& a_threat) const
    {
        CombatThreat_864b70* const threat = a_threat.get();
        if (threat->sourceHandle != handle.value) {
            const NiPoint3_864b70 delta = actor->position - threat->position;
            if (delta.Dot(threat->direction) > 0.0f) {
                if (threat->Intersects(shape, time)) {
                    ThreatCompare_864b70 compare;
                    threats->Insert(a_threat, compare);
                }
            }
        }
    }

    Actor_864b70*    actor;    // 00
    ActorHandle_864b70 handle; // 08
    void*            shape;    // 10
    float            time;     // 18
    ThreatList_864b70* threats;  // 20
};
static_assert(sizeof(ThreatFunctor_864b70) == 0x28, "ThreatFunctor_864b70 size");

class ThreatMap_864b70
{
public:
    struct Entry
    {
        std::uint32_t                         key;    // 00
        NiPointer_864b70<CombatThreat_864b70> value;  // 08
        Entry*                                next;   // 10
    };
    static_assert(sizeof(Entry) == 0x18, "ThreatMap_864b70::Entry size");

    struct Iterator
    {
        Iterator(Entry* a_cur, Entry* a_end) : cur(a_cur), end(a_end) {}

        Iterator& operator++()
        {
            do {
                ++cur;
            } while (cur < end && !cur->next);
            return *this;
        }

        bool operator!=(const Iterator& a_rhs) const { return cur != a_rhs.cur; }

        Entry* cur;  // 00
        Entry* end;  // 08
    };

    std::uint32_t size() const { return capacity - freeCount; }
    bool          empty() const { return size() == 0; }

    Iterator begin() const
    {
        Entry* cur = nullptr;
        Entry* stop = nullptr;
        if (entries) {
            stop = entries + capacity;
            bool found = false;
            cur = entries;
            while (!found && cur < stop) {
                if (cur->next) {
                    found = true;
                } else {
                    ++cur;
                }
            }
        }
        return Iterator(cur, stop);
    }

    Iterator end() const
    {
        Entry* stop = entries ? entries + capacity : nullptr;
        return Iterator(stop, stop);
    }

    template <class Functor>
    void ForEach(Functor a_functor) const
    {
        Iterator it = begin();
        const Iterator endIt = end();
        for (; it != endIt; ++it) {
            a_functor(it.cur->value);
        }
    }

    std::uint64_t   unk00;      // 00
    std::uint32_t   unk08;      // 08
    std::uint32_t   capacity;   // 0C
    std::uint32_t   freeCount;  // 10
    std::uint32_t   lastFree;   // 14
    Entry*          sentinel;   // 18
    std::uint64_t   unk20;      // 20
    Entry*          entries;    // 28
    BSReadWriteLock lock;       // 30
};
static_assert(offsetof(ThreatMap_864b70, capacity) == 0x0C, "ThreatMap_864b70::capacity offset");
static_assert(offsetof(ThreatMap_864b70, entries) == 0x28, "ThreatMap_864b70::entries offset");
static_assert(offsetof(ThreatMap_864b70, lock) == 0x30, "ThreatMap_864b70::lock offset");

// Collects active threats intersecting a_shape within a_time and returns their summed threat level relative to health.
float Function864b70(ThreatMap_864b70* a_map, Actor_864b70* a_actor, void* a_shape, float a_time, ThreatList_864b70& a_threats);  // compared: 0x864b70
