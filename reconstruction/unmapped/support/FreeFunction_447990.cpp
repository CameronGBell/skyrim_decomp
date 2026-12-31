// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the body is that of the merged twin at 0x447930, reconstruction/leaves/ValueChecks.cpp, with the counters at other offsets.
// Adapted bodies: Function447990, from its twin 0x447930 (reconstruction/leaves/ValueChecks.cpp).
// SPDX-License-Identifier: CC0-1.0
// 0x447990 Function447990
// CI hash: 0x447990 ?Function447990@@YA_NPEAUCounter447990@@@Z
#include "FreeFunction_447990.h"

// Counts up while the counter is below its limit, and counts the failed attempts otherwise.
bool Function447990(Counter447990* a_counter)
{
    const bool available = a_counter->count < a_counter->limit;
    if (available) {
        ++a_counter->count;
    } else {
        ++a_counter->misses;
        ++a_counter->totalMisses;
    }
    return available;
}
