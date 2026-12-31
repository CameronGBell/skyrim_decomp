// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; Fallout 4 sibling bodies named for their resemblance only, not opened; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxResourceLib::ResourceSlot: CRASHLOGGER_PDB(59818@2026.10.24)
// a_rhs, GFxResourceWeakLib, GFxResourceLib, GFxResourceKey, KeyInterface, AddRef, Release, kNone, GetKeyType, GetHashCode, KeyEquals, GetFileURL, KeyType, ResolveState, lib, state, resource, key, errorMessage, resolveComplete, GPtr, GEvent, temporary, stateMutex, stateWaitCondition, GWaitable, HandlerArray, handlers, GAcquireInterface, CanAcquire, TryAcquire, TryAcquireCommit, TryAcquireCancel, GMutex, GMutexImpl, impl, GWaitCondition, GWaitConditionImpl, a_data, a_other, GFxResource, KeyHandle, _keyData, _keyInterface, _ptr, kFail, kFile, kGradient, kInProgress, kSubImage, kSuccess, kUnique: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GEvent::ResetEvent, GMutex::Unlock: CRASHLOGGER_PDB(59818@2026.10.24); the names there are Scaleform::Event::ResetEvent and Scaleform::Mutex::Unlock
// GMutex::Lock, GMutex::Locker, Locker::mutex, a_mutex, GEvent::Wait, a_milliseconds, ResourceSlot::WaitForResolve: GUESS(low)
// Adapted bodies: GMutex::Locker follows reconstruction/thirdparty/scaleform/GMutex_d7dbe0.h
// a_lib, a_key, a_signaled, a_manualReset, a_object: GUESS(low)
// GEvent::GEvent is the function at 0xd74770, recovered as GRefCountImplCore::GRefCountImplCore in unmapped/support/GRefCountImplCore_d74770.h; its table and its use here say event.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142120000_7_f4.cpp:66 resembles GPtr::operator= (not opened while drafting; nothing was adapted from it; the sibling marks its class as taken from the vendor SDK, which stays excluded)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142120000_7_f4.cpp:117 resembles GFxResourceKey::operator= (not opened while drafting; nothing was adapted from it; the sibling marks its class as taken from the vendor SDK, which stays excluded)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1423f0000_6_f4.cpp:509 resembles Locker::Locker (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; its header marks the text there as library text, so no licence is claimed for it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14203be90.cpp:78 resembles Locker::~Locker (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; its header marks the text there as library text, so no licence is claimed for it)
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GAtomic.cpp:14, for Locker::~Locker (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "GFxState_e6d820.h"
#include "GString.h"

class GFxResource;

// A counted pointer.
template <class T>
class GPtr
{
public:
    GPtr() : _ptr(nullptr) {}
    ~GPtr()
    {
        if (_ptr) {
            _ptr->Release();
        }
    }

    GPtr& operator=(T* a_object)
    {
        if (a_object) {
            a_object->AddRef();
        }
        if (_ptr) {
            _ptr->Release();
        }
        _ptr = a_object;
        return *this;
    }

    T* _ptr;  // 00
};

// Names a resource: an interface that knows one kind of key, and that kind's data.
class GFxResourceKey
{
public:
    using KeyHandle = void*;

    enum class KeyType
    {
        kNone,
        kUnique,
        kFile,
        kGradient,
        kSubImage
    };

    class KeyInterface
    {
    public:
        virtual ~KeyInterface();                                                                // 00
        virtual void AddRef(KeyHandle a_data) = 0;                                              // 01
        virtual void Release(KeyHandle a_data) = 0;                                             // 02
        virtual KeyType GetKeyType(KeyHandle a_data) const = 0;                                 // 03
        virtual std::uint64_t GetHashCode(KeyHandle a_data) const = 0;                          // 04
        virtual bool KeyEquals(KeyHandle a_data, const GFxResourceKey& a_other) = 0;            // 05
        virtual const char* GetFileURL(KeyHandle a_data) const;                                 // 06
    };

    GFxResourceKey() : _keyInterface(nullptr), _keyData(nullptr) {}

    GFxResourceKey& operator=(const GFxResourceKey& a_rhs)
    {
        if (a_rhs._keyInterface) {
            a_rhs._keyInterface->AddRef(a_rhs._keyData);
        }
        if (_keyInterface) {
            _keyInterface->Release(_keyData);
        }
        _keyInterface = a_rhs._keyInterface;
        _keyData = a_rhs._keyData;
        return *this;
    }

    KeyInterface* _keyInterface;  // 00
    KeyHandle _keyData;           // 08
};
static_assert(sizeof(GFxResourceKey) == 0x10, "GFxResourceKey size");

// Something that threads can wait for; the handlers are called when it changes.
class GWaitable : public GRefCountImpl
{
public:
    struct HandlerArray;

    ~GWaitable() override;  // 00

    HandlerArray* handlers;  // 10
};
static_assert(sizeof(GWaitable) == 0x18, "GWaitable size");

// What a wait for several objects at once asks of each of them.
class GAcquireInterface
{
public:
    virtual ~GAcquireInterface();     // 00
    virtual bool CanAcquire();        // 01
    virtual bool TryAcquire();        // 02
    virtual bool TryAcquireCommit();  // 03
    virtual bool TryAcquireCancel();  // 04
};

class GMutexImpl;
class GWaitConditionImpl;

class GMutex : public GWaitable, public GAcquireInterface
{
public:
    // Holds the mutex for as long as the object lives.
    class Locker
    {
    public:
        explicit Locker(GMutex* a_mutex) : mutex(a_mutex) { mutex->Lock(); }
        ~Locker() { mutex->Unlock(); }

        GMutex* mutex;  // 00
    };

    void Lock();    // callee at 0xe14600
    void Unlock();  // callee at 0xe14e40

    GMutexImpl* impl;  // 20
};
static_assert(sizeof(GMutex) == 0x28, "GMutex size");

class GWaitCondition
{
public:
    GWaitConditionImpl* impl;  // 00
};

// An event that threads wait for.
class GEvent : public GWaitable, public GAcquireInterface
{
public:
    GEvent(bool a_signaled, bool a_manualReset);  // 0xd74770

    void ResetEvent();                        // compared: 0xd76700
    bool Wait(std::uint32_t a_milliseconds);  // callee at 0xd769d0

    // volatile: Scaleform event flag shared between threads; waiting threads read what the signalling thread sets
    volatile bool  state;               // 20
    // volatile: Scaleform event flag shared between threads like the state; CommonLibSSE-NG declares it so
    volatile bool  temporary;           // 21
    GMutex         stateMutex;          // 28
    GWaitCondition stateWaitCondition;  // 50
};
static_assert(offsetof(GEvent, state) == 0x20, "GEvent::state offset");
static_assert(sizeof(GEvent) == 0x58, "GEvent size");

// The library that finds resources by key without keeping them alive.
class GFxResourceWeakLib : public GRefCountImpl
{
};

class GFxResourceLib : public GRefCountImpl
{
public:
    class ResourceSlot;
};

// The place of a resource that one thread loads while others wait for it.
class GFxResourceLib::ResourceSlot : public GRefCountImpl
{
public:
    enum class ResolveState
    {
        kInProgress,
        kSuccess,
        kFail
    };

    ResourceSlot(GFxResourceWeakLib* a_lib, const GFxResourceKey& a_key);  // compared: 0xd06b90
    ~ResourceSlot() override;                                              // 00

    GFxResource* WaitForResolve();  // compared: 0xd08590

    GPtr<GFxResourceWeakLib> lib;  // 10
    // volatile: waiting threads read the state that the loading thread sets
    volatile ResolveState state;   // 18
    // volatile: Scaleform pointer shared between threads; the loading thread sets it together with the state, and CommonLibSSE-NG declares it so
    GFxResource* volatile resource;  // 20
    GFxResourceKey key;              // 28
    GString errorMessage;            // 38
    GEvent resolveComplete;          // 40
};
static_assert(offsetof(GFxResourceLib::ResourceSlot, resource) == 0x20, "ResourceSlot::resource offset");
static_assert(sizeof(GFxResourceLib::ResourceSlot) == 0x98, "ResourceSlot size");
