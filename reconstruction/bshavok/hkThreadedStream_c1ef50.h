// Source exposure: mixed (the pinned image listing; through hkMultiThreadCheck_aa9870.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkCriticalSection: GUESS(low) STANDIN; only what these functions need is declared
// unk00, hkThreadedStream, CreateSection, threadCheck, section, debugInfo, lockCount, recursionCount, owningThread, lockSemaphore, spinCount: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkMultiThreadCheck_aa9870.h"
#include "hkpCdBody_b3fce0.h"

struct hkCriticalSection
{
    explicit hkCriticalSection(std::int32_t a_spinCount);  // callee at 0xaa9b80
    // A full heap gives null; it does not throw.
    static void* operator new(std::size_t a_size) throw() { return GetMemoryRouter().heap->BlockAlloc(static_cast<std::int32_t>(a_size)); }
    static void operator delete(void* a_object);
    void*         debugInfo;       // 00
    std::int32_t  lockCount;       // 08
    std::int32_t  recursionCount;  // 0C
    void*         owningThread;    // 10
    void*         lockSemaphore;   // 18
    std::uint64_t spinCount;       // 20
};
class hkThreadedStream
{
public:
    void CreateSection(std::int32_t a_spinCount);
    std::uint8_t       unk00[0x18];  // 00
    hkMultiThreadCheck threadCheck;  // 18
    hkCriticalSection* section;      // 28
};
