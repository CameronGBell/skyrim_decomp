// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6316e0 Function6316e0
// Adapted bodies: none.
#include "FreeFunction_6316e0.h"

// Set the three field names and clear their values and data pointers.
Fields6316e0* Function6316e0(Fields6316e0* group)
{
    auto& first = group->fields[0];
    first.values[0] = 0;
    first.values[1] = 0;
    first.values[2] = 0;
    first.name = g_first6316e0;
    first.data = nullptr;

    auto& second = group->fields[1];
    second.values[0] = 0;
    second.values[1] = 0;
    second.values[2] = 0;
    second.name = g_second6316e0;
    second.data = nullptr;

    auto& third = group->fields[2];
    third.values[0] = 0;
    third.values[1] = 0;
    third.values[2] = 0;
    third.name = g_third6316e0;
    third.data = nullptr;
    return group;
}
