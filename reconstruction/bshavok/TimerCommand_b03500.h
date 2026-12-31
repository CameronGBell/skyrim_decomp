// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// name, ticks, unk0C, unk00, current, unk10, end, g_monitorStreamTlsSlot, AddTimerCommand: GUESS(low); offsets and sizes are from the listing
// TimerCommand, MonitorStream: GUESS(low) STANDIN; only what these functions need is declared
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

// A named moment.
struct TimerCommand
{
    const char*   name;   // 00
    std::uint32_t ticks;  // 08
    std::uint32_t unk0C;  // 0C
};

// Where one thread writes down what it did when.
struct MonitorStream
{
    void*         unk00;    // 00
    TimerCommand* current;  // 08
    void*         unk10;    // 10
    TimerCommand* end;      // 18
};

extern std::uint32_t g_monitorStreamTlsSlot;

// Writes a named time stamp to the stream of this thread.
inline void AddTimerCommand(const char* a_name)
{
    MonitorStream* stream = static_cast<MonitorStream*>(TlsGetValue(g_monitorStreamTlsSlot));
    if (stream->current < stream->end) {
        TimerCommand* command = stream->current;
        command->name = a_name;
        command->ticks = static_cast<std::uint32_t>(__rdtsc());  // the time stamp counter
        stream->current = command + 1;
    }
}
