// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// NiBSplineBasisData, NiBSplineBasisData::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// BSplineMemoryPool, BSplineCloningProcess, BSplineObjectBase, BSplineBasisState, gBSplineMemoryPool, gBSplinePoolInitState: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"

class BSplineMemoryPool
{
public:
    void InitPool(std::uint32_t* initState);
    void* ReserveBytes(std::size_t size, std::uint32_t alignment, bool aligned);
};

extern BSplineMemoryPool gBSplineMemoryPool;
extern std::uint32_t gBSplinePoolInitState;

class BSplineCloningProcess;

class BSplineObjectBase
{
public:
    BSplineObjectBase();
    virtual void Slot00();

    void CopyMembers(BSplineObjectBase* dest, BSplineCloningProcess* process);

    std::uint8_t unk08[0x08];
};
static_assert(sizeof(BSplineObjectBase) == 0x10, "BSplineObjectBase size");

struct BSplineBasisState
{
    BSplineBasisState() : quantity(0), lastTime(-1.0f), minIndex(0), maxIndex(3) {}

    std::uint32_t quantity;
    float basis[4];
    float lastTime;
    std::uint32_t minIndex;
    std::uint32_t maxIndex;
};
static_assert(offsetof(BSplineBasisState, lastTime) == 0x14, "lastTime offset");
static_assert(offsetof(BSplineBasisState, minIndex) == 0x18, "minIndex offset");
static_assert(offsetof(BSplineBasisState, maxIndex) == 0x1C, "maxIndex offset");
static_assert(sizeof(BSplineBasisState) == 0x20, "BSplineBasisState size");

class NiBSplineBasisData : public BSplineObjectBase
{
public:
    NiBSplineBasisData() {}

    static void* operator new(std::size_t size)
    {
        if (gBSplinePoolInitState != 2)
        {
            gBSplineMemoryPool.InitPool(&gBSplinePoolInitState);
        }
        return gBSplineMemoryPool.ReserveBytes(size, 0, false);
    }

    NiBSplineBasisData* CreateClone(BSplineCloningProcess* process);

    BSplineBasisState basisState;
};
static_assert(offsetof(NiBSplineBasisData, basisState) == 0x10, "basisState offset");
static_assert(sizeof(NiBSplineBasisData) == 0x30, "NiBSplineBasisData size");
