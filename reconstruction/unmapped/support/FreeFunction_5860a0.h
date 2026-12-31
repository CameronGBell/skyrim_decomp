// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// EventCode5860a0, Event5860a0, HandleSelected5860a0, Function591b80, Notify586210, HandleIndexChanged5860a0, Function5860a0, kSelected5860a0, code, unk04, status, unk1C, index, result: GUESS(low) STANDIN
// g_index586210, kIndexChanged5860a0, a_event: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "FreeFunction_586210.h"
#include "FreeFunction_591b80.h"

enum EventCode5860a0 : std::int32_t
{
    kSelected5860a0 = 0x15F,
    kIndexChanged5860a0 = 0x160
};

struct Event5860a0
{
    std::int32_t  code;      // 00
    std::uint32_t unk04[5];  // 04
    std::int32_t  status;    // 18; zero for success
    std::uint32_t unk1C[7];  // 1C
    std::int32_t  index;     // 38
};
static_assert(offsetof(Event5860a0, status) == 0x18, "status offset");
static_assert(offsetof(Event5860a0, index) == 0x38, "index offset");

// Reports the index of an event that succeeded; false when its status was dealt with elsewhere.
inline bool HandleSelected5860a0(std::shared_ptr<Event5860a0> a_event)
{
    const bool result = !Function591b80(a_event->status);
    if (a_event->status == 0) {
        Notify586210(a_event->index);
    }
    return result;
}

// Stores and reports the index of an event that succeeded, if it is a new one.
inline void HandleIndexChanged5860a0(std::shared_ptr<Event5860a0> a_event)
{
    if (a_event->status == 0) {
        const long long index = a_event->index;
        if (index != g_index586210) {
            g_index586210 = index;
            Notify586210(g_index586210);
        }
    }
}

bool Function5860a0(std::shared_ptr<Event5860a0> a_event);  // compared: 0x5860a0
