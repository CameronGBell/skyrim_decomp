// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// StateAction_af4120, EventEntry_af4120, EventList_af4120, QueuedEvent_af4120, IdMap_af4120, EventQueue_af4120, BehaviorChar_af4120, Context_af4120, Listener_af4120, unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk20, unk30, unk38, unk3c, unk40, unk48, unk58, unk80, id, payload, sender, entries, count, data, capacity, head, tail, size, map, mapMode, internalToExternal, character, queueOverride, behaviorGraph, defaultQueue, Slot00, Slot01, Slot02, Slot03, Slot04, OnExit, Enqueue, ExitState, a_ctx, a_node, a_graph, a_map, a_key, a_default, a_queue, a_newCap, a_id, a_payload, a_sender, GetSender_ace660, MapLookup_aa6960, GrowQueue_acb130: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct EventEntry_af4120
{
    std::int32_t  id;       // 00
    std::uint32_t unk04;    // 04
    void*         payload;  // 08
};
static_assert(sizeof(EventEntry_af4120) == 0x10, "EventEntry_af4120 size");

struct EventList_af4120
{
    std::uint64_t      unk00[2];  // 00
    EventEntry_af4120* entries;   // 10
    std::int32_t       count;     // 18
};

struct QueuedEvent_af4120
{
    std::int32_t  id;       // 00
    std::uint32_t unk04;    // 04
    void*         payload;  // 08
    void*         sender;   // 10
};
static_assert(sizeof(QueuedEvent_af4120) == 0x18, "QueuedEvent_af4120 size");

struct IdMap_af4120
{
    std::uint64_t unk00[2];            // 00
    std::int32_t* internalToExternal;  // 10
    std::uint64_t unk18;               // 18
    std::uint8_t  unk20;               // 20
};
static_assert(offsetof(IdMap_af4120, unk20) == 0x20, "unk20 offset");

struct EventQueue_af4120;

extern void* GetSender_ace660(void* a_graph, void* a_node);
extern std::intptr_t MapLookup_aa6960(const void* a_map, std::intptr_t a_key, std::intptr_t a_default);
extern void GrowQueue_acb130(EventQueue_af4120* a_queue, std::int32_t a_newCap);

struct EventQueue_af4120
{
    // Enqueues an event into the ring buffer, mapping its identifier when a symbol map is attached.
    void Enqueue(std::int32_t a_id, void* a_payload, void* a_sender)
    {
        IdMap_af4120* idMap = map;
        void* payload = a_payload;
        std::int32_t mapped = a_id;
        QueuedEvent_af4120 ev;
        ev.payload = payload;
        ev.sender = a_sender;
        if (idMap) {
            if (mapMode) {
                if (mapped >= 0) {
                    mapped = idMap->internalToExternal[mapped];
                }
            } else {
                if (mapped >= 0) {
                    mapped = static_cast<std::int32_t>(
                        MapLookup_aa6960(&idMap->unk20, static_cast<std::intptr_t>(mapped + 1), -1));
                }
            }
        }
        ev.id = mapped;

        if (size >= capacity) {
            if (capacity == 0) {
                GrowQueue_acb130(this, 8);
            } else {
                GrowQueue_acb130(this, capacity * 2);
            }
        }
        if (tail == capacity) {
            tail = 0;
        }
        data[tail] = ev;
        ++tail;
        ++size;
    }

    QueuedEvent_af4120* data;      // 00
    std::int32_t        capacity;  // 08
    std::int32_t        head;      // 0C
    std::int32_t        tail;      // 10
    std::int32_t        size;      // 14
    IdMap_af4120*       map;       // 18
    bool                mapMode;   // 20
};
static_assert(offsetof(EventQueue_af4120, mapMode) == 0x20, "mapMode offset");

struct BehaviorChar_af4120
{
    std::uint64_t      unk00[11];      // 00
    void*              behaviorGraph;  // 58
    std::uint64_t      unk60[4];       // 60
    EventQueue_af4120* defaultQueue;   // 80
};
static_assert(offsetof(BehaviorChar_af4120, defaultQueue) == 0x80, "defaultQueue offset");

struct Context_af4120
{
    BehaviorChar_af4120* character;      // 00
    std::uint64_t        unk08[2];       // 08
    EventQueue_af4120*   queueOverride;  // 18
};

class Listener_af4120
{
public:
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void OnExit(const Context_af4120* a_ctx, void* a_node) = 0;  // 05 (0x28)
};

struct StateAction_af4120
{
    void ExitState(const Context_af4120* a_ctx, void* a_node);

    std::uint64_t     unk00[6];   // 00
    Listener_af4120** unk30;      // 30
    std::int32_t      unk38;      // 38
    std::uint32_t     unk3c;      // 3C
    std::uint64_t     unk40;      // 40
    EventList_af4120* unk48;      // 48
};
static_assert(offsetof(StateAction_af4120, unk48) == 0x48, "unk48 offset");
