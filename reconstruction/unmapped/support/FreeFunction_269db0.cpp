// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x269db0 Function269db0
// Adapted bodies: none
#include "FreeFunction_269db0.h"

// Returns ptr118 from Function1c8530 when bit 3 of flags10 and flagBDF are both set.
void* Function269db0()
{
    if ((static_cast<std::uint8_t>(Function1c8530()->flags10 >> 3) & 1u) != 0u)
    {
        State_269db0* state = Function1c8530();
        if (state->flagBDF != 0)
        {
            return state->ptr118;
        }
    }
    return nullptr;
}
