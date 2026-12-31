// Source exposure: mixed (the pinned image listing; the Windows SDK's public headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/o2-os.json
// 0x15a95c0 GatherCookieEntropy
// CI hash: 0x15a95c0 ?GatherCookieEntropy@@YA_KXZ
// Adapted bodies: none.
#include "FreeFunction_15a95c0.h"

// Mixes the time, the thread and process ids, the performance counter and a stack address into a 48-bit value.
std::uint64_t GatherCookieEntropy()
{
    SystemTimeValue systemTime;
    systemTime.ticks = 0;
    GetSystemTimeAsFileTime(&systemTime.fileTime);

    std::uint64_t entropy = systemTime.ticks;
    entropy ^= GetCurrentThreadId();
    entropy ^= GetCurrentProcessId();

    CounterValue counter;
    QueryPerformanceCounter(&counter);
    entropy ^= (static_cast<std::uint64_t>(counter.parts.low) << 32) ^ counter.ticks;
    entropy ^= reinterpret_cast<std::uint64_t>(&entropy);
    return entropy & kCookieMask;
}
