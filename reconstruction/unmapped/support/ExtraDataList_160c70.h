// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// ExtraDataList, ExtraDataList::SetScale: CRASHLOGGER_PDB(59818@2026.10.24)
// gScaleMemContext_tls_0x768, ScaleMemContextGuard, ExtraScaleLock, ExtraScaleWriteGuard, ExtraScalePool, gExtraScalePool, gExtraScalePoolInit, InitExtraScalePool, AllocExtraScalePool, ExtraScaleBase, ExtraScaleNode, LockExtraScaleWrite, UnlockExtraScaleWrite: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t gScaleMemContext_tls_0x768;

class ScaleMemContextGuard
{
public:
    explicit ScaleMemContextGuard(std::uint32_t context)
        : previousContext(gScaleMemContext_tls_0x768)
    {
        gScaleMemContext_tls_0x768 = context;
    }

    ~ScaleMemContextGuard()
    {
        gScaleMemContext_tls_0x768 = previousContext;
    }

private:
    std::uint32_t previousContext;
};
static_assert(sizeof(ScaleMemContextGuard) == 0x04, "ScaleMemContextGuard size");

struct ExtraScaleLock
{
    std::uint8_t unk00[0x08];
};

void LockExtraScaleWrite(ExtraScaleLock* lock);
void UnlockExtraScaleWrite(ExtraScaleLock* lock);

class ExtraScaleWriteGuard
{
public:
    explicit ExtraScaleWriteGuard(ExtraScaleLock* target)
        : lock(target)
    {
        LockExtraScaleWrite(lock);
    }

    ~ExtraScaleWriteGuard()
    {
        if (lock)
        {
            UnlockExtraScaleWrite(lock);
        }
    }

private:
    ExtraScaleLock* lock;
};
static_assert(sizeof(ExtraScaleWriteGuard) == 0x08, "ExtraScaleWriteGuard size");

struct ExtraScalePool
{
    std::uint8_t unk00[0x08];
};

extern ExtraScalePool gExtraScalePool;
extern std::uint32_t gExtraScalePoolInit;

void InitExtraScalePool(ExtraScalePool* pool, std::uint32_t* initState);
void* AllocExtraScalePool(ExtraScalePool* pool, std::size_t size, std::uint32_t align, bool zero);

class ExtraScaleBase
{
public:
    ExtraScaleBase()
        : next08(nullptr)
    {
    }

    virtual ~ExtraScaleBase();

    ExtraScaleBase* next08;
};
static_assert(offsetof(ExtraScaleBase, next08) == 0x08, "next08 offset");

class ExtraScaleNode : public ExtraScaleBase
{
public:
    static void* operator new(std::size_t size)
    {
        if (gExtraScalePoolInit != 2)
        {
            InitExtraScalePool(&gExtraScalePool, &gExtraScalePoolInit);
        }
        return AllocExtraScalePool(&gExtraScalePool, size, 0, false);
    }

    explicit ExtraScaleNode(float value)
        : scale10(value)
    {
    }

    ~ExtraScaleNode() override;

    float scale10;
    std::uint32_t unk14;
};
static_assert(offsetof(ExtraScaleNode, scale10) == 0x10, "scale10 offset");
static_assert(sizeof(ExtraScaleNode) == 0x18, "ExtraScaleNode size");

class ExtraDataList
{
public:
    ExtraScaleNode* GetByType(std::uint32_t type);
    void Remove(ExtraScaleNode* node, bool freeNode);
    void Add(ExtraScaleNode* node);
    void SetScale(float scale);

    std::uint8_t unk00[0x18];
    ExtraScaleLock lock18;
};
static_assert(offsetof(ExtraDataList, lock18) == 0x18, "lock18 offset");
