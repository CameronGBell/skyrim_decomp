// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0x224170 Function224170
#include "FreeFunction_224170.h"

// Returns zero when the value equals -1, otherwise passes a local copy's address to the helper.
std::int32_t Function224170(void* self, std::int32_t value)
{
    if (value == -1)
        return 0;
    std::int32_t local = value;
    return FunctionTiny2263C0(self, &local);
}
