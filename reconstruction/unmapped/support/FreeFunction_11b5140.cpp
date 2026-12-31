// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: CC0-1.0
// 0x11b5140 PushMusicType_11b5140
// Adapted bodies: none
#include "FreeFunction_11b5140.h"

// Adds a music type and moves it ahead of the entries with a higher priority number.
bool PushMusicType_11b5140(MusicTypeQueue_11b5140& queue, BSIMusicType* const& type)
{
    const std::uint32_t index = queue.entries.Add(type);
    const bool added = index != kNoIndex6b7650;
    if (added) {
        queue.SiftUp(index);
    }
    return added;
}
