// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; community declarations through the included header).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSThreadEvent, BSThreadEvent::InitSDM, BSTArrayHeapAllocator, BSTArrayBase: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSpinLock: CRASHLOGGER_PDB(59818@2026.10.24); the PDB has the same class; declared in the included bscore/BSSpinLock.h
// BSSpinLock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included bscore/BSSpinLock.h
// ThreadEventSinkArray, ThreadEventSourceBase, ThreadEventSource, g_threadEventSource, g_threadEventSourceBuffer, fields: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../bscore/BSSpinLock.h"

struct BSTArrayHeapAllocator
{
    BSTArrayHeapAllocator();   // external: 0xce0cb0
    ~BSTArrayHeapAllocator();  // external: 0xce0f30

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

class BSTArrayBase
{
public:
    class IFunctor
    {
    public:
        virtual bool Slot00(std::uint32_t a_count, std::uint32_t a_elemSize) const = 0;
        virtual bool Slot01(std::uint32_t a_min, std::uint32_t a_front, std::uint32_t a_shift,
            std::uint32_t a_back, std::uint32_t a_elemSize) const = 0;
        virtual void Slot02() const = 0;
        virtual ~IFunctor() {}
    };

    BSTArrayBase();  // external: 0xce0970
    std::uint32_t AddSlot(const IFunctor& a_functor, std::uint32_t a_capacity, std::uint32_t a_elemSize);

    std::uint32_t count;  // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(BSTArrayBase) == 0x08, "BSTArrayBase size");

struct ThreadEventSinkArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
    ThreadEventSinkArray() {}
    ~ThreadEventSinkArray();  // external: 0xceb420
};
static_assert(sizeof(ThreadEventSinkArray) == 0x18, "ThreadEventSinkArray size");

class ThreadEventSourceBase
{
public:
    ThreadEventSourceBase()
        : sinks()
        , pendingRegisters()
        , pendingUnregisters()
        , lock()
        , notifying(false)
    {}

    ThreadEventSinkArray sinks;               // 00
    ThreadEventSinkArray pendingRegisters;    // 18
    ThreadEventSinkArray pendingUnregisters;  // 30
    BSSpinLock           lock;                // 48
    bool                 notifying;           // 50
};
static_assert(sizeof(ThreadEventSourceBase) == 0x58, "ThreadEventSourceBase size");
static_assert(offsetof(ThreadEventSourceBase, sinks) == 0x00, "sinks offset");
static_assert(offsetof(ThreadEventSourceBase, pendingRegisters) == 0x18, "pendingRegisters offset");
static_assert(offsetof(ThreadEventSourceBase, pendingUnregisters) == 0x30, "pendingUnregisters offset");
static_assert(offsetof(ThreadEventSourceBase, lock) == 0x48, "lock offset");
static_assert(offsetof(ThreadEventSourceBase, notifying) == 0x50, "notifying offset");

class ThreadEventSource : public ThreadEventSourceBase
{
public:
    ThreadEventSource() {}
    virtual ~ThreadEventSource() {}  // 00
};
static_assert(sizeof(ThreadEventSource) == 0x60, "ThreadEventSource size");

extern ThreadEventSource* g_threadEventSource;
extern alignas(ThreadEventSource) std::uint8_t g_threadEventSourceBuffer[sizeof(ThreadEventSource)];

class BSThreadEvent
{
public:
    static void InitSDM();  // compared: 0xceb2d0
};
