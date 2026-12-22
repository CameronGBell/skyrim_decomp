// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x11d4080 IMovementQueryPathingState::Func3_1410C1690
// Adapted bodies: none
#include "IMovementQueryPathingState_11d4080.h"

// Acquires the read lock and maps state28 to 0/1/2 when key30 matches *a_key.
std::uint32_t IMovementQueryPathingState::Func3_1410C1690(const std::uint64_t* a_key)
{
    ReadLockGuard_11d4080 guard(&lock48);
    std::uint32_t result = 2U;
    if (key30 == *a_key)
    {
        switch (state28)
        {
        case 0U:
            result = 0U;
            break;
        case 1U:
            result = 0U;
            break;
        case 2U:
            result = 0U;
            break;
        case 3U:
            result = 1U;
            break;
        default:
            break;
        }
    }
    return result;
}
