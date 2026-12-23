// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// NiMeshPSysData, NiMeshPSysData::CreateClone, NiCloningProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// MeshPSysMemPool, MeshPSysMemContextGuard, MeshPSysRefObj, MeshPSysRefPtr, gMeshPSysMemContext_tls_0x768, gMeshPSysMemPool, gMeshPSysPoolInitState: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern __declspec(thread) std::uint32_t gMeshPSysMemContext_tls_0x768;

class MeshPSysMemContextGuard
{
public:
    explicit MeshPSysMemContextGuard(std::uint32_t context)
        : savedContext(gMeshPSysMemContext_tls_0x768)
    {
        gMeshPSysMemContext_tls_0x768 = context;
    }

    ~MeshPSysMemContextGuard()
    {
        gMeshPSysMemContext_tls_0x768 = savedContext;
    }

    std::uint32_t savedContext;
};

class MeshPSysMemPool
{
public:
    void InitPool(std::uint32_t* initState);
    void* Allocate(std::size_t size, std::uint32_t alignment, bool aligned);
};

extern MeshPSysMemPool gMeshPSysMemPool;
extern std::uint32_t gMeshPSysPoolInitState;

class NiCloningProcess;

class MeshPSysRefObj
{
public:
    virtual ~MeshPSysRefObj();
    virtual void DeleteThis();
    virtual void VFunc02(); virtual void VFunc03(); virtual void VFunc04(); virtual void VFunc05();
    virtual void VFunc06(); virtual void VFunc07(); virtual void VFunc08(); virtual void VFunc09();
    virtual void VFunc10(); virtual void VFunc11(); virtual void VFunc12(); virtual void VFunc13();
    virtual void VFunc14(); virtual void VFunc15(); virtual void VFunc16(); virtual void VFunc17();
    virtual void VFunc18(); virtual void VFunc19(); virtual void VFunc20(); virtual void VFunc21();
    virtual void VFunc22();
    virtual MeshPSysRefObj* CreateClone(NiCloningProcess& cloning);

    long refCount;
};
static_assert(offsetof(MeshPSysRefObj, refCount) == 0x08, "refCount offset");

class MeshPSysRefPtr
{
public:
    MeshPSysRefPtr& operator=(MeshPSysRefObj* rhs)
    {
        MeshPSysRefObj* old = ptr;
        if (old != rhs)
        {
            if (rhs)
            {
                // Increment intrusive reference count on replacement object.
                _InterlockedIncrement(&rhs->refCount);
            }
            ptr = rhs;
            if (old)
            {
                // Decrement intrusive reference count and delete on last reference.
                if (_InterlockedExchangeAdd(&old->refCount, -1) == 1)
                {
                    old->DeleteThis();
                }
            }
        }
        return *this;
    }

    MeshPSysRefObj* ptr;
};
static_assert(sizeof(MeshPSysRefPtr) == 0x08, "MeshPSysRefPtr size");

class NiMeshPSysData
{
public:
    NiMeshPSysData();

    static void* operator new(std::size_t size)
    {
        if (gMeshPSysPoolInitState != 2)
        {
            gMeshPSysMemPool.InitPool(&gMeshPSysPoolInitState);
        }
        return gMeshPSysMemPool.Allocate(size, 0, false);
    }

    NiMeshPSysData* CreateClone(NiCloningProcess& cloning);
    void CopyMembers(NiMeshPSysData* dest, NiCloningProcess& cloning);

    std::uint8_t unk00[0xA8];
    MeshPSysRefPtr meshObjA8;
    bool flagB0;
    std::uint8_t unkB1[0x1F];
};
static_assert(offsetof(NiMeshPSysData, meshObjA8) == 0xA8, "meshObjA8 offset");
static_assert(offsetof(NiMeshPSysData, flagB0) == 0xB0, "flagB0 offset");
static_assert(sizeof(NiMeshPSysData) == 0xD0, "NiMeshPSysData size");
