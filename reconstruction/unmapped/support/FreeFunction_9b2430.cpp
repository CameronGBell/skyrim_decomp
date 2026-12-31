// Source exposure: mixed (pinned image, community, symbol and sibling declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSFixedString, AutoMemContext, BSTHashMap4b6800: from the included headers, labelled there
// 0x9b2430 Function9b2430
// CI hash: 0x9b2430 ?Function9b2430@@YAXPEAURegistry9b2430@@_K@Z
// Adapted bodies: none
#include "FreeFunction_9b2430.h"

// Notify the listener before removing an existing record.
void Function9b2430(Registry9b2430* registry, std::uint64_t key)
{
    AutoMemContext context(0x14);
    if (registry->records.Contains(key)) {
        registry->listener->Remove(key);
    }
    registry->records.RemoveAt(key);
}
