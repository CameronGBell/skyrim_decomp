// Source exposure: binary-analysis (the pinned image listing; standard headers only).
// Code origin: original from local analysis.
// SPDX-License-Identifier: CC0-1.0
// 0x143c6e0 Function143c6e0
// Adapted bodies: none
#include "FreeFunction_143c6e0.h"

// Return true when the global flag and local flag are set and current monotonic nanoseconds are below deadline.
bool Function143c6e0(TimerState143c6e0* a_self)
{
    Inner143c6e0*& inner = GetSession143c6e0()->inner1A70;
    if (inner->enabledB659 == 0 || a_self->active01 == 0) {
        return false;
    }
    const std::int64_t freq = QueryPerfFreq143c6e0();
    const std::int64_t count = QueryPerfCounter143c6e0();
    const std::int64_t whole = count / freq;
    const std::int64_t rem = count % freq;
    const std::int64_t nowNs = whole * 1000000000LL + (rem * 1000000000LL) / freq;
    return nowNs < a_self->deadline08;
}
