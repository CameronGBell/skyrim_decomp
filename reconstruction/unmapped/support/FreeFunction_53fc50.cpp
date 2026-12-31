// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x53fc50 Function53fc50
// Adapted bodies: none.
#include "FreeFunction_53fc50.h"

// Returns true if the given string matches any of the 13 registered strings in the string holder.
bool Function53fc50(const FixedString_53fc50& name)
{
    return GetStringHolder_1544f0()->name348.Equals_eb1280(name)
        || GetStringHolder_1544f0()->name448.Equals_eb1280(name)
        || GetStringHolder_1544f0()->name4d8.Equals_eb1280(name)
        || GetStringHolder_1544f0()->name4e0.Equals_eb1280(name)
        || GetStringHolder_1544f0()->name4e8.Equals_eb1280(name)
        || GetStringHolder_1544f0()->name4f0.Equals_eb1280(name)
        || GetStringHolder_1544f0()->name4f8.Equals_eb1280(name)
        || GetStringHolder_1544f0()->name430.Equals_eb1280(name)
        || GetStringHolder_1544f0()->name438.Equals_eb1280(name)
        || GetStringHolder_1544f0()->name440.Equals_eb1280(name)
        || GetStringHolder_1544f0()->name5e0.Equals_eb1280(name)
        || GetStringHolder_1544f0()->name5e8.Equals_eb1280(name)
        || GetStringHolder_1544f0()->name5d8.Equals_eb1280(name);
}
