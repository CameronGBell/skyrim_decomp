// Source exposure: mixed (the pinned image listing and its run-time type information; through hkPointerMap_c72950.h, hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkTempDetectAllocator: EXE_RTTI
// hkCriticalSection, hkFixedMemoryAllocator, SmallAllocator, g_detectBuffer, g_detectSmallBuffer, lock, unk30, unk38, unk48, unk50, unk58, buffer, smallBuffer, unk80, unk90, unk98, debugInfo, lockCount, recursionCount, owningThread, lockSemaphore, spinCount, unk00, unk08, unk0C: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkPointerMap_c72950.h"

class hkCriticalSection
{
public:
    explicit hkCriticalSection(std::int32_t a_spinCount);  // callee at 0xaa9b80

    void*         debugInfo;       // 00
    std::int32_t  lockCount;       // 08
    std::int32_t  recursionCount;  // 0C
    void*         owningThread;    // 10
    void*         lockSemaphore;   // 18
    std::uint64_t spinCount;       // 20
};

// Uses memory from outside.
class hkFixedMemoryAllocator
{
public:
    hkFixedMemoryAllocator(void* a_memory, std::int32_t a_numBytes);  // callee at 0xc77b00

    void*        unk00;  // 00
    std::int32_t unk08;  // 08
    std::int32_t unk0C;  // 0C
};

// Uses memory from outside.
class SmallAllocator
{
public:
    SmallAllocator(void* a_memory, std::int32_t a_numBytes);  // callee at 0xc77a90

    void*        unk00;  // 00
    std::int32_t unk08;  // 08
    std::int32_t unk0C;  // 0C
};

extern std::uint8_t g_detectBuffer[0x600];
extern std::uint8_t g_detectSmallBuffer[0x100];

class hkTempDetectAllocator : public hkMemoryAllocator
{
public:
    hkTempDetectAllocator();
    virtual ~hkTempDetectAllocator();

    hkCriticalSection      lock;         // 08
    void*                  unk30;        // 30
    hkArray<void*>         unk38;        // 38
    void*                  unk48;        // 48
    std::int64_t           unk50;        // 50
    void*                  unk58;        // 58
    hkFixedMemoryAllocator buffer;       // 60
    SmallAllocator         smallBuffer;  // 70
    hkPointerMap           unk80;        // 80
    void*                  unk90;        // 90
    void*                  unk98;        // 98
};
