// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// BSNavmeshObstacleData, BSNavmeshObstacleData::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// ObstaclePool, gObstaclePool, gObstaclePoolInit, InitObstaclePool, FreeObstaclePool, gObstacleNiTotalObjects, ObstacleNiRefBase, ObstacleRefObj, ObstacleRefPtr, ObstacleArrayStorage, ObstacleArrayBase, ObstacleArray: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct ObstaclePool
{
    std::uint8_t unk00[0x08];
};

extern ObstaclePool gObstaclePool;
extern std::uint32_t gObstaclePoolInit;
extern long gObstacleNiTotalObjects;

void InitObstaclePool(ObstaclePool* pool, std::uint32_t* initState);
void FreeObstaclePool(ObstaclePool* pool, void* ptr, bool aligned);

class ObstacleRefObj
{
public:
    virtual ~ObstacleRefObj();
    virtual void DeleteThis();

    void DecRef()
    {
        // Atomically decrement reference count and delete when last reference drops.
        long count = _InterlockedDecrement(&refCount08);
        if (count == 0)
        {
            DeleteThis();
        }
    }

    long refCount08;
};
static_assert(offsetof(ObstacleRefObj, refCount08) == 0x08, "refCount08 offset");

class ObstacleRefPtr
{
public:
    ~ObstacleRefPtr()
    {
        if (ptr)
        {
            ptr->DecRef();
        }
    }

    ObstacleRefObj* ptr;
};
static_assert(sizeof(ObstacleRefPtr) == 0x08, "ObstacleRefPtr size");

struct ObstacleArrayStorage
{
    ~ObstacleArrayStorage();
    void FreeData();

    void* data00;
    std::uint8_t unk08[0x08];
};
static_assert(sizeof(ObstacleArrayStorage) == 0x10, "ObstacleArrayStorage size");

struct ObstacleArrayBase
{
    ~ObstacleArrayBase();

    std::uint32_t size00;
    std::uint32_t unk04;
};
static_assert(sizeof(ObstacleArrayBase) == 0x08, "ObstacleArrayBase size");

struct ObstacleArray : public ObstacleArrayStorage, public ObstacleArrayBase
{
    ~ObstacleArray()
    {
        if (data00)
        {
            FreeData();
            size00 = 0;
        }
    }
};
static_assert(offsetof(ObstacleArray, size00) == 0x10, "size00 offset");
static_assert(sizeof(ObstacleArray) == 0x18, "ObstacleArray size");

class ObstacleNiRefBase
{
public:
    virtual ~ObstacleNiRefBase()
    {
        // Atomically decrement the global NiRefObject live object counter.
        _InterlockedDecrement(&gObstacleNiTotalObjects);
    }

    long refCount08;
    std::uint32_t unk0C;
};
static_assert(sizeof(ObstacleNiRefBase) == 0x10, "ObstacleNiRefBase size");

class BSNavmeshObstacleData : public ObstacleNiRefBase
{
public:
    static void operator delete(void* ptr)
    {
        if (gObstaclePoolInit != 2)
        {
            InitObstaclePool(&gObstaclePool, &gObstaclePoolInit);
        }
        FreeObstaclePool(&gObstaclePool, ptr, true);
    }

    ~BSNavmeshObstacleData() override;

    std::uint8_t unk10[0x08];
    ObstacleRefPtr ref18;
    std::uint8_t unk20[0x80];
    ObstacleArray arrayA0;
    ObstacleRefPtr refB8;
};
static_assert(offsetof(BSNavmeshObstacleData, ref18) == 0x18, "ref18 offset");
static_assert(offsetof(BSNavmeshObstacleData, arrayA0) == 0xA0, "arrayA0 offset");
static_assert(offsetof(BSNavmeshObstacleData, refB8) == 0xB8, "refB8 offset");
static_assert(sizeof(BSNavmeshObstacleData) == 0xC0, "BSNavmeshObstacleData size");
