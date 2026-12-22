// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSParticleSystemManager, BSParticleSystemManager::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// ParticleManagerHeap, initialize, requestMemory, g_ParticleManagerHeap, g_ParticleManagerHeapState, ParticleManagerAllocated, operator new, g_ParticleManagerContext_tls_0x768, ParticleManagerContext, previous, ParticleManagerBase, unknown08, ParticleManagerStorage, buffer, ParticleManagerCount, count, ParticleManagerList, storage, entries, ParticleManagerRegistration, token, ParticleManagerRegistry, ParticleManagerRegister, copyTo, list, registration: GUESS(low)
#pragma once

#include <cstddef>

extern __declspec(thread) unsigned g_ParticleManagerContext_tls_0x768;

struct ParticleManagerContext
{
    unsigned previous = g_ParticleManagerContext_tls_0x768;

    explicit ParticleManagerContext(unsigned context)
    {
        g_ParticleManagerContext_tls_0x768 = context;
    }

    ~ParticleManagerContext()
    {
        g_ParticleManagerContext_tls_0x768 = previous;
    }
};

struct ParticleManagerHeap
{
    void initialize(unsigned*);
    void* requestMemory(std::size_t, unsigned, bool);
};

extern ParticleManagerHeap g_ParticleManagerHeap;
extern unsigned g_ParticleManagerHeapState;

struct ParticleManagerAllocated
{
    static void* operator new(std::size_t size)
    {
        if (g_ParticleManagerHeapState != 2) {
            g_ParticleManagerHeap.initialize(&g_ParticleManagerHeapState);
        }
        return g_ParticleManagerHeap.requestMemory(size, 0, false);
    }
};

struct ParticleManagerBase : ParticleManagerAllocated
{
    explicit ParticleManagerBase(unsigned);
    virtual ~ParticleManagerBase();
    void copyTo(ParticleManagerBase*, void*);
    unsigned char unknown08[0x120];
};

struct ParticleManagerStorage
{
    ParticleManagerStorage();
    ~ParticleManagerStorage();
    void* buffer[2];
};

struct ParticleManagerCount
{
    ParticleManagerCount();
    unsigned long long count;
};

struct ParticleManagerList
{
    ~ParticleManagerList();
    ParticleManagerStorage storage;
    ParticleManagerCount entries;
};

struct ParticleManagerRegistration : ParticleManagerAllocated
{
    ParticleManagerRegistration() { token = nullptr; }
    void* token;
};

void* ParticleManagerRegistry();
void ParticleManagerRegister(void*, ParticleManagerRegistration*);

class BSParticleSystemManager : public ParticleManagerBase
{
public:
    BSParticleSystemManager() : ParticleManagerBase(0)
    {
        registration = new ParticleManagerRegistration;
        ParticleManagerRegister(ParticleManagerRegistry(), registration);
    }

    BSParticleSystemManager* CreateClone(void* context);

    ParticleManagerList list;
    ParticleManagerRegistration* registration;
};
static_assert(sizeof(BSParticleSystemManager) == 0x148, "Particle manager size");
