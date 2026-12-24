// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original clean-room reconstruction.
// SPDX-License-Identifier: CC0-1.0
// BSModelDB, BSModelDB::Demand, NiNode: CRASHLOGGER_PDB(59818@2026.10.24)
// NiNodePtr, ModelDBEntry, ModelDBQueue, ModelDBStorage, ModelDBEntryHandle,
// g_modelDBSingleton, DemandEntry, ModelDBQueueEnqueue, DeleteThis, Clear,
// refCount, refState, node, counter, queue, ptr: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class NiNode
{
public:
    virtual ~NiNode();
    virtual void DeleteThis();

    long refCount;
    std::uint32_t unk0C;
};
static_assert(offsetof(NiNode, refCount) == 0x08, "NiNode::refCount offset");

struct NiNodePtr
{
    NiNodePtr& operator=(const NiNodePtr& a_rhs)
    {
        NiNode* old = ptr;
        NiNode* next = a_rhs.ptr;
        if (old != next) {
            if (next != nullptr) {
                // Atomically increment target node reference count.
                _InterlockedIncrement(&next->refCount);
            }
            ptr = next;
            if (old != nullptr) {
                // Atomically decrement previous node reference count.
                if (_InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                    old->DeleteThis();
                }
            }
        }
        return *this;
    }

    void Clear()
    {
        NiNode* old = ptr;
        if (old != nullptr) {
            ptr = nullptr;
            // Atomically decrement released node reference count.
            if (_InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                old->DeleteThis();
            }
        }
    }

    NiNode* ptr;
};
static_assert(sizeof(NiNodePtr) == 0x8, "NiNodePtr size");

struct ModelDBEntry
{
    std::uint8_t unk00[0xC];
    long refState;
    std::uint8_t unk10[0x18];
    NiNodePtr node;
};
static_assert(offsetof(ModelDBEntry, refState) == 0x0C, "ModelDBEntry::refState offset");
static_assert(offsetof(ModelDBEntry, node) == 0x28, "ModelDBEntry::node offset");

struct ModelDBQueue
{
    std::uint8_t unk00[0x30];
    std::uint32_t counter;
};
static_assert(offsetof(ModelDBQueue, counter) == 0x30, "ModelDBQueue::counter offset");

extern "C" void ModelDBQueueEnqueue(ModelDBQueue* a_queue, ModelDBEntry* a_entry, std::uint32_t a_seq);

struct ModelDBStorage
{
    std::uint8_t unk00[0x1F8];
    ModelDBQueue queue;
};
static_assert(offsetof(ModelDBStorage, queue) == 0x1F8, "ModelDBStorage::queue offset");

extern ModelDBStorage* g_modelDBSingleton;

struct ModelDBEntryHandle
{
    ModelDBEntryHandle() : ptr(nullptr) {}

    ~ModelDBEntryHandle()
    {
        ModelDBEntry* entry = ptr;
        if (entry != nullptr) {
            ModelDBStorage* db = g_modelDBSingleton;
            long cur = entry->refState;
            bool done = false;
            do {
                long prev = cur;
                if (cur == 0x30000001) {
                    // Atomically transition last-owner entry state to queued-for-release.
                    cur = _InterlockedCompareExchange(&entry->refState, 0x40000000, 0x30000001);
                    if (cur == 0x30000001) {
                        ModelDBQueue& q = db->queue;
                        ModelDBQueueEnqueue(&q, ptr, q.counter + 1U);
                        return;
                    }
                } else {
                    // Atomically decrement active model entry reference count.
                    cur = _InterlockedCompareExchange(&entry->refState, cur - 1, cur);
                    done = (cur == prev);
                }
            } while (!done);
        }
    }

    ModelDBEntry* ptr;
};
static_assert(sizeof(ModelDBEntryHandle) == 0x8, "ModelDBEntryHandle size");

std::uint32_t DemandEntry(const char* a_name, ModelDBEntryHandle* a_outHandle, const void* a_args, std::uint64_t a_arg4);

class BSModelDB
{
public:
    static std::uint32_t Demand(const char* a_name, NiNodePtr* a_outNode, const void* a_args, std::uint64_t a_arg4);
};
