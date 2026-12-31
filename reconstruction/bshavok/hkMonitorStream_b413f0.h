// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TimerEvent, hkMonitorStream: GUESS(low) STANDIN; only what these functions need is declared
// name, time, GetInstance, Resize, Release, AddTimerEvent, start, current, capacity, capacityMinus, isDynamic, g_monitorStreamTlsSlot, g_timerEnd: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct TimerEvent
{
    const char*   name;  // 00
    std::uint32_t time;  // 08
};

// The buffer that a thread records its timer events in.
class hkMonitorStream
{
public:
    static hkMonitorStream& GetInstance();
    void Resize(std::int32_t a_size);
    void Release();  // callee at 0xaa88f0

    void AddTimerEvent(const char* a_name)
    {
        TimerEvent* event = reinterpret_cast<TimerEvent*>(current);
        if (current < capacityMinus) {
            event->name = a_name;
            // the time stamp is the low half of the processor's counter, which has no plain form
            event->time = static_cast<std::uint32_t>(__rdtsc());
            current = reinterpret_cast<char*>(event + 1);
        }
    }

    char*  start;     // 00
    char*  current;   // 08
    char*  capacity;  // 10
    char*  capacityMinus;  // 18, no event starts behind it
    hkBool isDynamic;  // 20
};

extern std::uint32_t g_monitorStreamTlsSlot;  // data at 0x325a8e0
extern const char    g_timerEnd[];            // data at 0x19c09c0

inline hkMonitorStream& hkMonitorStream::GetInstance()
{
    return *static_cast<hkMonitorStream*>(TlsGetValue(g_monitorStreamTlsSlot));
}
