// Source exposure: mixed (pinned image listing; community declarations; CrashLogger PDB layout; CrashLogger PDB names; the executable's run-time type information; labelled declarations through bscore/BSSpinLock.h and bscore/MemoryContextScope.h; similar sibling bodies, named in the Sibling source lines).
// Code origin: original reconstruction with the labelled declarations below.
// Adapted bodies: none known. The origin check reports SpinLockGuard::SpinLockGuard and SpinLockGuard::~SpinLockGuard as similar to the sibling; ours are short forms written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141610000_c_f4.cpp:192 resembles SpinLockGuard::SpinLockGuard
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140100000_3_f4.cpp:100 resembles SpinLockGuard::~SpinLockGuard
// SkyrimVM, TESUniqueIDChangeEvent: EXE_RTTI
// SkyrimVM::impl, SkyrimVM::handlePolicy, SkyrimVM::objectBindPolicy, SkyrimVM::profiler, queuedOnUpdateEventLock, queuedOnUpdateEvents, queuedOnUpdateGameEvents, GetHandleForFormID: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTEventSink, BSTEventSource, ProcessEvent, BSEventNotifyControl, kContinue, IVirtualMachine, MoveBoundObjects, VMHandle, oldBaseID, newBaseID, objectID, oldUniqueID, newUniqueID, EmptyHandle, UpdateDataEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// VMInterfacePrefix, prefixInterfaces, SpinLockGuard, Unlock, HandlePolicy, ObjectBindPolicy, VMProfiler, GetHandleForUniqueID, RegisterHandle, RecordHandle, MoveHandle, UpdateBinding, UpdateRegistration, RetainHandle, ReleaseHandle, UpdateEventPtr, UpdateEventList, SlotNN, refCount, handle, entry, entries, count, Find, kNotFound, Acquire, Release, At: GUESS(low)
// MemoryContextScope: from bscore/MemoryContextScope.h, labelled there
// BSSpinLock, Lock: from bscore/BSSpinLock.h, labelled there
// a_baseID, a_entry, a_event, a_formID, a_found, a_handle, a_index, a_lock, a_missing, a_new, a_object, a_old, a_other, a_uniqueID, baseID, data, found, i, incoming, index, kScriptMemoryContext, memoryContext, newHandle, newMissing, old, oldHandle, oldMissing, lock, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68, unk04, unk14, unk178, unk218, unk3A9, unk5A1, unk72C: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

#include "../bscore/MemoryContextScope.h"
#include "../bscore/BSSpinLock.h"
#include <intrin.h>

using VMHandle = std::uint64_t;

enum class BSEventNotifyControl
{
    kContinue,
    kStop
};

template <class Event>
class BSTEventSource;

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();
    virtual BSEventNotifyControl ProcessEvent(const Event*, BSTEventSource<Event>*) = 0;
};

class VMInterfacePrefix
{
public:
    virtual ~VMInterfacePrefix();

    std::uint8_t prefixInterfaces[0x168];  // 008
};

class SpinLockGuard
{
public:
    explicit SpinLockGuard(BSSpinLock& a_lock) : lock(&a_lock) { lock->Lock(0); }
    ~SpinLockGuard()
    {
        if (lock) {
            lock->Unlock();
        }
    }

private:
    BSSpinLock* lock;
};

constexpr std::uint32_t kScriptMemoryContext = 20;

struct TESUniqueIDChangeEvent
{
    std::uint32_t oldBaseID;    // 00
    std::uint32_t newBaseID;    // 04
    std::uint32_t objectID;     // 08
    std::uint16_t oldUniqueID;  // 0C
    std::uint16_t newUniqueID;  // 0E
};

namespace BSScript
{
    class IVirtualMachine
    {
    public:
        virtual ~IVirtualMachine();  // 00
        virtual void Slot01() = 0;  // 01
        virtual void Slot02() = 0;  // 02
        virtual void Slot03() = 0;  // 03
        virtual void Slot04() = 0;  // 04
        virtual void Slot05() = 0;  // 05
        virtual void Slot06() = 0;  // 06
        virtual void Slot07() = 0;  // 07
        virtual void Slot08() = 0;  // 08
        virtual void Slot09() = 0;  // 09
        virtual void Slot0A() = 0;  // 0A
        virtual void Slot0B() = 0;  // 0B
        virtual void Slot0C() = 0;  // 0C
        virtual void Slot0D() = 0;  // 0D
        virtual void Slot0E() = 0;  // 0E
        virtual void Slot0F() = 0;  // 0F
        virtual void Slot10() = 0;  // 10
        virtual void Slot11() = 0;  // 11
        virtual void Slot12() = 0;  // 12
        virtual void Slot13() = 0;  // 13
        virtual void Slot14() = 0;  // 14
        virtual void Slot15() = 0;  // 15
        virtual void Slot16() = 0;  // 16
        virtual void Slot17() = 0;  // 17
        virtual void Slot18() = 0;  // 18
        virtual void Slot19() = 0;  // 19
        virtual void Slot1A() = 0;  // 1A
        virtual void Slot1B() = 0;  // 1B
        virtual void Slot1C() = 0;  // 1C
        virtual void MoveBoundObjects(VMHandle a_old, VMHandle a_new) = 0;  // 1D
    };
}

class HandlePolicy
{
public:
    virtual ~HandlePolicy();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual VMHandle EmptyHandle() const;  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void RetainHandle(VMHandle a_handle);  // 09
    virtual void ReleaseHandle(VMHandle a_handle);  // 0A

private:
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
};

VMHandle GetHandleForFormID(std::uint32_t a_formID);
VMHandle GetHandleForUniqueID(std::uint16_t a_uniqueID, std::uint32_t a_baseID);

class ObjectBindPolicy
{
public:
    void RegisterHandle(VMHandle a_handle);
    void UpdateBinding(VMHandle a_handle, VMHandle a_object);
};

class VMProfiler
{
public:
    void RecordHandle(VMHandle a_handle);
    void MoveHandle(VMHandle a_old, VMHandle a_new);
};

struct UpdateDataEvent
{
    long refCount;           // 00
    std::uint8_t unk04[0xC];  // 04
    VMHandle handle;         // 10
};

class UpdateEventPtr
{
public:
    UpdateEventPtr() : entry(nullptr) {}
    UpdateEventPtr(const UpdateEventPtr& a_other) : entry(a_other.entry) { Acquire(a_other.entry); }
    ~UpdateEventPtr() { Release(entry); }

    UpdateEventPtr& operator=(const UpdateEventPtr& a_other)
    {
        if (a_other.entry != entry) {
            UpdateDataEvent* old = entry;
            UpdateDataEvent* incoming = a_other.entry;
            Acquire(incoming);
            entry = incoming;
            Release(old);
        }
        return *this;
    }

    UpdateDataEvent* operator->() const { return entry; }

private:
    static void Acquire(UpdateDataEvent* a_entry)
    {
        if (a_entry) {
            // Acquire the shared reference atomically.
            _InterlockedIncrement(&a_entry->refCount);
        }
    }

    static void Release(UpdateDataEvent* a_entry)
    {
        // The final atomic release owns destruction.
        if (a_entry && _InterlockedExchangeAdd(&a_entry->refCount, -1) == 1) {
            delete a_entry;
        }
    }

    UpdateDataEvent* entry;
};

struct UpdateEventList
{
    static constexpr std::uint32_t kNotFound = static_cast<std::uint32_t>(-1);

    const UpdateEventPtr& At(const std::uint32_t& a_index) const
    {
        const auto* data = entries;
        return data[a_index];
    }

    std::uint32_t Find(VMHandle a_handle, bool& a_found) const
    {
        std::uint32_t index = kNotFound;
        for (std::uint32_t i = 0; i < count && index == kNotFound; ++i) {
            const auto* data = entries;
            const VMHandle handle = data[i]->handle;
            a_found = a_found || handle == a_handle;
            index = i;
            if (handle != a_handle) {
                index = kNotFound;
            }
        }
        return index;
    }

    UpdateEventPtr* entries;  // 00
    std::uint8_t unk08[8];     // 08
    std::uint32_t count;       // 10
    std::uint8_t unk14[4];     // 14
};

class SkyrimVM :
    public VMInterfacePrefix,
    public BSTEventSink<TESUniqueIDChangeEvent>
{
public:
    BSEventNotifyControl ProcessEvent(const TESUniqueIDChangeEvent* a_event,
        BSTEventSource<TESUniqueIDChangeEvent>*) override;
    void UpdateRegistration(VMHandle a_handle);

    std::uint8_t unk178[0x98];  // 178
    BSScript::IVirtualMachine* impl;  // 210
    std::uint8_t unk218[0x120];  // 218
    HandlePolicy handlePolicy;  // 338
    ObjectBindPolicy objectBindPolicy;  // 3A8
    std::uint8_t unk3A9[0x1F7];  // 3A9
    VMProfiler profiler;  // 5A0
    std::uint8_t unk5A1[0x183];  // 5A1
    BSSpinLock queuedOnUpdateEventLock;  // 724
    std::uint8_t unk72C[4];  // 72C
    UpdateEventList queuedOnUpdateEvents;  // 730
    UpdateEventList queuedOnUpdateGameEvents;  // 748
};
