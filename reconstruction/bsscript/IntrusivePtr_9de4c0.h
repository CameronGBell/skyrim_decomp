// Source exposure: mixed (pinned image listing, CrashLogger PDB names and community declarations).
// Code origin: original declaration view; name sources are labelled below.
// The types here are stand-ins shared by the units that include this header, not the project's owner definitions.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IStackCallbackFunctor, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IntrusivePtr, g_scriptHeapState, kScriptHeapReady, helper names, remaining declaration names and unlabelled virtual slots: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class IStackCallbackFunctor
{
public:
    IStackCallbackFunctor() : referenceCount(0) {}
    virtual ~IStackCallbackFunctor();
    virtual void OnComplete() = 0;

    long referenceCount;  // 08
};

template <class T>
class IntrusivePtr
{
public:
    IntrusivePtr() : pointer(nullptr) {}
    explicit IntrusivePtr(T* a_pointer) : pointer(a_pointer) { Acquire(pointer); }
    IntrusivePtr(const IntrusivePtr& a_other) : pointer(a_other.pointer) { Acquire(a_other.pointer); }
    ~IntrusivePtr() { Release(pointer); }

    IntrusivePtr& operator=(const IntrusivePtr& a_other)
    {
        T* incoming = a_other.pointer;
        T* old = pointer;
        if (incoming != old) {
            Acquire(incoming);
            pointer = incoming;
            Release(old);
        }
        return *this;
    }

    T* operator->() const { return pointer; }
    explicit operator bool() const { return pointer != nullptr; }

private:
    static void Acquire(T* a_pointer)
    {
        if (a_pointer) {
            // Acquire the shared reference atomically.
            _InterlockedIncrement(&a_pointer->referenceCount);
        }
    }

    static void Release(T* a_pointer)
    {
        // The final atomic release owns destruction.
        if (a_pointer && _InterlockedExchangeAdd(&a_pointer->referenceCount, -1) == 1) {
            delete a_pointer;
        }
    }

    T* pointer;  // 00
};

class MemoryManager
{
public:
    void Initialize(std::uint32_t& a_state);
    void* Allocate(std::size_t a_size, std::int32_t a_alignment, bool a_alignmentRequired);
};

extern std::uint32_t g_scriptHeapState;

constexpr std::uint32_t kScriptHeapReady = 2;
