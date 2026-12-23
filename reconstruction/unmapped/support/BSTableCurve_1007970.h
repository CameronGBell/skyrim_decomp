// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// BSTableCurve, BSTableCurve::dtor_deleting, NiRefObject, NiRefObject::ms_totalObjects: CRASHLOGGER_PDB(59818@2026.10.24)
// CurveMemoryManager, CurveSample, g_curveMemManager, g_curveMemManagerInit, Init, FreeBlock, GetSingleton, x, y, unk08, tableData, count, unk1C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern std::uint32_t g_curveMemManagerInit;

struct CurveMemoryManager
{
    void Init(std::uint32_t* a_initFlag);
    void FreeBlock(void* a_block, bool a_aligned);

    static CurveMemoryManager* GetSingleton()
    {
        if (g_curveMemManagerInit != 2) {
            g_curveMemManager.Init(&g_curveMemManagerInit);
        }
        return &g_curveMemManager;
    }

    static CurveMemoryManager g_curveMemManager;
};

struct CurveSample
{
    static void operator delete[](void* a_ptr)
    {
        if (a_ptr != nullptr) {
            CurveMemoryManager::GetSingleton()->FreeBlock(a_ptr, false);
        }
    }

    float x;
    float y;
};

class NiRefObject
{
public:
    virtual ~NiRefObject()
    {
        // Atomically decrement global NiRefObject instance counter on destruction.
        _InterlockedDecrement(&ms_totalObjects);
    }

    static long ms_totalObjects;

    std::uint8_t unk08[0x08];  // 0x08
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class BSTableCurve : public NiRefObject
{
public:
    ~BSTableCurve() override;  // compared: 0x1007670, and 0x1007970 for the deleting form

    CurveSample* tableData;  // 0x10
    std::uint32_t count;     // 0x18
    std::uint32_t unk1C;     // 0x1C
};
static_assert(offsetof(BSTableCurve, tableData) == 0x10, "tableData offset");
static_assert(offsetof(BSTableCurve, count) == 0x18, "count offset");
static_assert(sizeof(BSTableCurve) == 0x20, "BSTableCurve size");
