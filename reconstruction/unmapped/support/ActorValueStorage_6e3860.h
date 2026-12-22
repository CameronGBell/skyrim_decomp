// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ActorValueStorage, ActorValueStorage::RemoveModifiers: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorValueStorageLock, Acquire, Release, g_actorValueStorageLock, g_actorValueStorageTag_tls_0x768, ActorValueStorageGuard, ActorValueStorageGuard::ActorValueStorageGuard, ActorValueStorageGuard::~ActorValueStorageGuard, lock, ActorValueStorageTag, ActorValueStorageTag::ActorValueStorageTag, ActorValueStorageTag::~ActorValueStorageTag, saved, ActorValueStorageHeap, Initialize, Free, g_actorValueStorageHeap, g_actorValueStorageHeapState, ActorValueStorageModifier, ActorValueStorageModifier::ActorValueStorageModifier, values, operator new[], operator delete[], ActorValueStorageKeys, data, Length, Assign, unknown00, keys, modifiers, ActorValueStorageModifier::operator=, Data: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ActorValueStorageLock
{
    void Acquire();
    void Release();
};

extern ActorValueStorageLock g_actorValueStorageLock;
extern __declspec(thread) unsigned g_actorValueStorageTag_tls_0x768;

struct ActorValueStorageGuard
{
    ActorValueStorageLock& lock;
    explicit ActorValueStorageGuard(ActorValueStorageLock& value) : lock(value) { lock.Acquire(); }
    ~ActorValueStorageGuard() { lock.Release(); }
};

struct ActorValueStorageTag
{
    unsigned saved;
    ActorValueStorageTag() : saved(g_actorValueStorageTag_tls_0x768)
    {
        g_actorValueStorageTag_tls_0x768 = 0x68;
    }
    ~ActorValueStorageTag() { g_actorValueStorageTag_tls_0x768 = saved; }
};

struct ActorValueStorageHeap
{
    void Initialize(unsigned& state);
    void Free(void* block, bool aligned);
};

extern ActorValueStorageHeap g_actorValueStorageHeap;
extern unsigned g_actorValueStorageHeapState;

struct ActorValueStorageModifier
{
    float values[3];

    ActorValueStorageModifier()
    {
        values[0] = 0.0f;
        values[1] = 0.0f;
        values[2] = 0.0f;
    }

    ActorValueStorageModifier& operator=(const ActorValueStorageModifier& other)
    {
        for (unsigned i = 0; i < 3; ++i) {
            values[i] = other.values[i];
        }
        return *this;
    }

    void* operator new[](std::size_t size);
    void operator delete[](void* block)
    {
        if (g_actorValueStorageHeapState != 2) {
            g_actorValueStorageHeap.Initialize(g_actorValueStorageHeapState);
        }
        g_actorValueStorageHeap.Free(block, false);
    }
};

struct ActorValueStorageKeys
{
    const unsigned char* data;
    const unsigned char* Data() const { return data; }
    unsigned Length() const;
    void Assign(const unsigned char* keys, bool shared);
};

class ActorValueStorage
{
public:
    std::uint8_t unknown00[0x10];
    ActorValueStorageKeys keys;
    ActorValueStorageModifier* modifiers;

    void RemoveModifiers(unsigned value);
};
