// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x405b70 Function405b70
// Adapted bodies: none.
#include "FreeFunction_405b70.h"

// Store a missing value by its bit pattern and notify the listener if the target remains available.
void Function405b70(Owner_405b70* owner, float value)
{
    constexpr unsigned key_405b70 = 0x4cb2f;
    if (!owner || Has_405b70(owner->target, key_405b70))
        return;

    Set_405b70(owner->target, key_405b70, Value_405b70{value});
    if (owner->target)
        Notify_405b70(owner->target, g_listener_405b70);
}
