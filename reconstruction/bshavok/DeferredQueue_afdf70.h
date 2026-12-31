// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// DeferredQueue_afdf70, QueuedEvent_afdf70, DeferredEvent_afdf70, IdMap_afdf70, EventQueue_afdf70, unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk20, id, payload, sender, key, data, size, capacityAndFlags, lock, capacity, head, tail, map, mapMode, internalToExternal, SetSize, FlushToQueues, a_newSize, a_map, a_lock, a_key, a_default, a_queue, a_newCap, a_alloc, a_arr, a_targetCap, a_elemSize, g_arrayAlloc_afdf70, EnterCriticalSection, LeaveCriticalSection, MapLookup_aa6960, GrowQueue_acb130, ReserveArray_aa36f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* a_lock);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* a_lock);

struct QueuedEvent_afdf70
{
    std::int32_t  id;       // 00
    std::uint32_t unk04;    // 04
    void*         payload;  // 08
    void*         sender;   // 10
};
static_assert(sizeof(QueuedEvent_afdf70) == 0x18, "QueuedEvent_afdf70 size");

struct DeferredEvent_afdf70
{
    // Default-constructs an empty deferred event entry.
    DeferredEvent_afdf70()
        : id(-1)
        , payload(nullptr)
        , sender(nullptr)
    {
    }

    std::int32_t  id;       // 00
    std::uint32_t unk04;    // 04
    void*         payload;  // 08
    void*         sender;   // 10
    void*         key;      // 18
};
static_assert(sizeof(DeferredEvent_afdf70) == 0x20, "DeferredEvent_afdf70 size");

struct IdMap_afdf70
{
    std::uint64_t unk00[2];            // 00
    std::int32_t* internalToExternal;  // 10
    std::uint64_t unk18;               // 18
    std::uint8_t  unk20;               // 20
};

struct EventQueue_afdf70
{
    QueuedEvent_afdf70* data;      // 00
    std::int32_t        capacity;  // 08
    std::int32_t        head;      // 0C
    std::int32_t        tail;      // 10
    std::int32_t        size;      // 14
    IdMap_afdf70*       map;       // 18
    bool                mapMode;   // 20
};

struct DeferredQueue_afdf70;

extern std::uint8_t g_arrayAlloc_afdf70;
extern std::intptr_t MapLookup_aa6960(const void* a_map, std::intptr_t a_key, std::intptr_t a_default);
extern void GrowQueue_acb130(EventQueue_afdf70* a_queue, std::int32_t a_newCap);
extern void ReserveArray_aa36f0(void* a_alloc, DeferredQueue_afdf70* a_arr, std::int32_t a_targetCap, std::int32_t a_elemSize);

struct DeferredQueue_afdf70
{
    // Resizes the deferred event array, growing storage and default-constructing new slots if needed.
    void SetSize(std::int32_t a_newSize)
    {
        std::int32_t cap = static_cast<std::int32_t>(capacityAndFlags & 0x3FFFFFFF);
        if (a_newSize > cap) {
            std::int32_t doubled = cap * 2;
            std::int32_t nextCap = (doubled > a_newSize) ? doubled : a_newSize;
            ReserveArray_aa36f0(&g_arrayAlloc_afdf70, this, nextCap, static_cast<std::int32_t>(sizeof(DeferredEvent_afdf70)));
        }
        std::int32_t oldSize = size;
        DeferredEvent_afdf70* dst = data + oldSize;
        for (std::int32_t i = 0; i < a_newSize - oldSize; ++i) {
            ::new (dst + i) DeferredEvent_afdf70();
        }
        size = a_newSize;
    }

    void FlushToQueues(const void* a_map);

    DeferredEvent_afdf70* data;              // 00
    std::int32_t          size;              // 08
    std::uint32_t         capacityAndFlags;  // 0C
    std::uint64_t         lock[5];           // 10
};
static_assert(offsetof(DeferredQueue_afdf70, lock) == 0x10, "lock offset");
