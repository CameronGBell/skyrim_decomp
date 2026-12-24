// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0x223fc0 Function223fc0
#include "FreeFunction_223fc0.h"

// Returns zero when the value equals -1, otherwise passes a local copy's address to the helper.
std::int32_t Function223fc0(void* self, std::int32_t value)
{
    if (value == -1)
        return 0;
    std::int32_t local = value;
    return FunctionTiny226060(self, &local);
}
