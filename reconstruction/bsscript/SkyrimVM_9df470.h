// Source exposure: mixed (pinned image listing, CrashLogger PDB names and community declarations; sibling source f4_decomp, only named by the origin check).
// Code origin: original declaration view; name sources are labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimVM::impl, SkyrimVM::registeredSleepEventsLock: CRASHLOGGER_PDB(59818@2026.10.24)
// SkyrimVM, TESSleepStopEvent, BSTEventSink, BSTEventSource, ProcessEvent, IFunctionArguments, IVirtualMachine, VMHandle, SendEvent, BSSpinLock, BSSpinLockGuard, Lock, Unlock, registeredSleepEvents, interrupted: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SleepStopEventFunctor: EXE_RTTI
// owner, count, entries, capacity, Entry, Iterator, FirstOccupied: GUESS(low); also the argument members and the remaining declaration names
// ScriptEventName, ReportMissingEventName: GUESS(low)
// begin, end, Iterator::operator++: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the shape of the table iterator
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142780000_e_f4.cpp:128 resembles ScriptMemoryScope::~ScriptMemoryScope (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407f0000_9_o2.cpp:129 resembles Iterator::operator++ (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSSpinLock::Unlock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); same branches as the community body, as in bscore/BSSpinLock.h
// Adapted bodies: BSSpinLock::Unlock has the branches of the community body; no other is known
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
#pragma once

#include <cstdint>
#include <intrin.h>
#include "../bscore/BSFixedString.h"

// g_text_19929a8: GUESS(low) STANDIN
extern const char g_text_19929a8[];

using VMHandle = std::uint64_t;

void ReportMissingEventName();

// A script event name. The constructor reports a missing text, for callers that pass a pointer; the callers here pass arrays.
// The report is a guess taken over from the merged script event units (SkyrimVM_9db370.h). That there was a call after the
// string was made is seen in the target: its unwind map keeps the step that destroys the string there.
class ScriptEventName :
    public BSFixedString
{
public:
    explicit ScriptEventName(const char* a_name) :
        BSFixedString(a_name)
    {
        if (!a_name) {
            ReportMissingEventName();
        }
    }
};

namespace BSScript
{
    class VariableArray;

    class IFunctionArguments
    {
    public:
        virtual ~IFunctionArguments();
        virtual bool operator()(VariableArray& a_arguments) const = 0;
    };
}

extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;

class ScriptMemoryScope
{
public:
    explicit ScriptMemoryScope(std::uint32_t a_context) : previous(g_memoryContext_tls_0x768)
    {
        g_memoryContext_tls_0x768 = a_context;
    }

    ~ScriptMemoryScope()
    {
        g_memoryContext_tls_0x768 = previous;
    }

private:
    std::uint32_t previous;
};

constexpr std::uint32_t kScriptMemoryContext = 20;

class IVirtualMachine
{
public:
    virtual ~IVirtualMachine();
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void Slot0a() = 0;
    virtual void Slot0b() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot0d() = 0;
    virtual void Slot0e() = 0;
    virtual void Slot0f() = 0;
    virtual void Slot10() = 0;
    virtual void Slot11() = 0;
    virtual void Slot12() = 0;
    virtual void Slot13() = 0;
    virtual void Slot14() = 0;
    virtual void Slot15() = 0;
    virtual void Slot16() = 0;
    virtual void Slot17() = 0;
    virtual void Slot18() = 0;
    virtual void Slot19() = 0;
    virtual void Slot1a() = 0;
    virtual void Slot1b() = 0;
    virtual void Slot1c() = 0;
    virtual void Slot1d() = 0;
    virtual void Slot1e() = 0;
    virtual void Slot1f() = 0;
    virtual void Slot20() = 0;
    virtual void Slot21() = 0;
    virtual void Slot22() = 0;
    virtual void Slot23() = 0;
    virtual void SendEvent(VMHandle a_handle, const BSFixedString& a_event, BSScript::IFunctionArguments* a_args) = 0;
};

template <class Event>
class BSTEventSource;

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();
    virtual std::uint32_t ProcessEvent(const Event* a_event, BSTEventSource<Event>* a_source) = 0;
};

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

class BSSpinLock
{
public:
    // noexcept: taking a spin lock only spins and yields, so it cannot throw; the unwind tables of the target have no entry for this call.
    void Lock(std::uint32_t a_pauseAttempts = 0) noexcept;

    void Unlock()
    {
        // Order the owner check after prior loads.
        _mm_lfence();
        const auto currentThread = GetCurrentThreadId();
        if (owner == currentThread) {
            if (count == 1) {
                owner = 0;
                // Publish the cleared owner before releasing the count.
                _mm_mfence();
                // Release only if the count is still one.
                _InterlockedCompareExchange(&count, 0, 1);
            } else {
                // Drop one recursive acquisition atomically.
                _InterlockedDecrement(&count);
            }
        }
    }

private:
    unsigned long owner;  // 00
    long count;           // 04
};

class BSSpinLockGuard
{
public:
    explicit BSSpinLockGuard(BSSpinLock& a_lock) : lock(&a_lock) { lock->Lock(); }

    ~BSSpinLockGuard()
    {
        if (lock) {
            lock->Unlock();
        }
    }

private:
    BSSpinLock* lock;
};

class RegisteredHandles
{
    struct Entry
    {
        VMHandle handle;    // 00
        const Entry* next;  // 08
    };

public:
    class Iterator
    {
    public:
        Iterator() : entry(nullptr), end(nullptr) {}
        Iterator(const Entry* a_first, const Entry* a_last) : entry(a_first), end(a_last) {}

        static const Entry* FirstOccupied(const Entry* a_start, const Entry* a_end)
        {
            bool occupied = false;
            const auto* current = a_start;
            while (!occupied && current < a_end) {
                if (current->next) {
                    occupied = true;
                } else {
                    ++current;
                }
            }
            return current;
        }

        bool operator!=(const Iterator& a_other) const { return entry != a_other.entry; }
        const VMHandle& operator*() const { return entry->handle; }

        Iterator& operator++()
        {
            do {
                ++entry;
            } while (entry < end && !entry->next);
            return *this;
        }

    private:
        const Entry* entry;
        const Entry* end;
    };

    Iterator begin() const
    {
        Iterator first;
        const auto* start = entries;
        if (start) {
            const auto* last = start + capacity;
            first = Iterator(Iterator::FirstOccupied(start, last), last);
        }
        return first;
    }

    Iterator end() const
    {
        if (const auto* start = entries) {
            const auto* last = start + capacity;
            return Iterator(last, last);
        }
        return Iterator();
    }

private:
    std::uint8_t unk000[0xc];
    std::uint32_t capacity;  // 0C
    std::uint8_t unk010[0x18];
    const Entry* entries;    // 28
};

struct TESSleepStopEvent
{
    bool interrupted;  // 00
};

// Earlier VM interfaces and event sinks, outside this unit's view.
class EarlierVMSinks
{
public:
    virtual ~EarlierVMSinks();

private:
    std::uint8_t unk008[0x128];
};

class SkyrimVM : public EarlierVMSinks, public BSTEventSink<TESSleepStopEvent>
{
public:
    std::uint32_t ProcessEvent(const TESSleepStopEvent* a_event, BSTEventSource<TESSleepStopEvent>* a_source) override;

    std::uint8_t unk138[0xd8];
    IVirtualMachine* impl;                    // 210
    std::uint8_t unk218[0x54c];
    BSSpinLock registeredSleepEventsLock;          // 764
    std::uint32_t unk76C;                     // 76C
    RegisteredHandles registeredSleepEvents;    // 770

private:
    class SleepStopEventFunctor : public BSScript::IFunctionArguments
    {
    public:
        SleepStopEventFunctor(bool a_interrupted, SkyrimVM* a_vm)
            : interrupted(a_interrupted), vm(a_vm) {}
        bool operator()(BSScript::VariableArray& a_arguments) const override;

        void Send(VMHandle a_handle)
        {
            static ScriptEventName eventName(g_text_19929a8);
            ScriptMemoryScope memory(kScriptMemoryContext);
            vm->impl->SendEvent(a_handle, eventName, this);
        }

    private:
        bool interrupted;  // 08
        SkyrimVM* vm;  // 10
    };
};
