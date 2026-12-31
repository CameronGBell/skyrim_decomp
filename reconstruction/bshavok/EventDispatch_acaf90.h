// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// EventDispatch_acaf90, QueuedEvent_acaf90, DeferredEvent_acaf90, DeferredQueue_acaf90, IdMap_acaf90, EventQueue_acaf90, BehaviorChar_acaf90, unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk20, unk80, id, payload, sender, character, data, size, capacityAndFlags, lock, capacity, head, tail, map, mapMode, internalToExternal, defaultQueue, deferredQueue, DispatchEvent, a_event, a_char, a_map, a_lock, a_alloc, a_arr, a_elemSize, a_key, a_default, a_queue, a_newCap, g_arrayAlloc_acaf90, EnterCriticalSection, LeaveCriticalSection, GrowArray_aa3780, MapLookup_aa6960, GrowQueue_acb130: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* a_lock);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* a_lock);

struct QueuedEvent_acaf90
{
    std::int32_t  id;       // 00
    std::uint32_t unk04;    // 04
    void*         payload;  // 08
    void*         sender;   // 10
};
static_assert(sizeof(QueuedEvent_acaf90) == 0x18, "QueuedEvent_acaf90 size");

struct DeferredEvent_acaf90
{
    // Constructs a deferred event record with its target character.
    DeferredEvent_acaf90(std::int32_t a_id, void* a_payload, void* a_sender, void* a_char)
        : id(a_id)
        , payload(a_payload)
        , sender(a_sender)
        , character(a_char)
    {
    }

    std::int32_t  id;         // 00
    std::uint32_t unk04;      // 04
    void*         payload;    // 08
    void*         sender;     // 10
    void*         character;  // 18
};
static_assert(sizeof(DeferredEvent_acaf90) == 0x20, "DeferredEvent_acaf90 size");

struct DeferredQueue_acaf90
{
    DeferredEvent_acaf90* data;              // 00
    std::int32_t          size;              // 08
    std::uint32_t         capacityAndFlags;  // 0C
    std::uint64_t         lock[5];           // 10
};
static_assert(offsetof(DeferredQueue_acaf90, lock) == 0x10, "lock offset");

struct IdMap_acaf90
{
    std::uint64_t unk00[2];            // 00
    std::int32_t* internalToExternal;  // 10
    std::uint64_t unk18;               // 18
    std::uint8_t  unk20;               // 20
};

struct EventQueue_acaf90
{
    QueuedEvent_acaf90* data;      // 00
    std::int32_t        capacity;  // 08
    std::int32_t        head;      // 0C
    std::int32_t        tail;      // 10
    std::int32_t        size;      // 14
    IdMap_acaf90*       map;       // 18
    bool                mapMode;   // 20
};

struct BehaviorChar_acaf90
{
    std::uint64_t      unk00[16];     // 00
    EventQueue_acaf90* defaultQueue;  // 80
};
static_assert(offsetof(BehaviorChar_acaf90, defaultQueue) == 0x80, "defaultQueue offset");

extern std::uint8_t g_arrayAlloc_acaf90;
extern void GrowArray_aa3780(void* a_alloc, DeferredQueue_acaf90* a_arr, std::int32_t a_elemSize);
extern std::intptr_t MapLookup_aa6960(const void* a_map, std::intptr_t a_key, std::intptr_t a_default);
extern void GrowQueue_acb130(EventQueue_acaf90* a_queue, std::int32_t a_newCap);

struct EventDispatch_acaf90
{
    void DispatchEvent(QueuedEvent_acaf90* a_event, BehaviorChar_acaf90* a_char, const IdMap_acaf90* a_map);

    std::uint64_t         unk00[4];       // 00
    DeferredQueue_acaf90* deferredQueue;  // 20
};
static_assert(offsetof(EventDispatch_acaf90, deferredQueue) == 0x20, "deferredQueue offset");
