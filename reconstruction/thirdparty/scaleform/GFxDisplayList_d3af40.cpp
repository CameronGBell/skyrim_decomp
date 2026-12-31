// Source exposure: mixed (community headers and CrashLogger names through the included headers; the pinned image listing).
// Code origin: written from the pinned image listing; the search is adapted from the merged RemoveAtDepth.
// SPDX-License-Identifier: CC0-1.0
// 0xd3af40 GFxDisplayList::MarkAtDepth
// Adapted bodies: resource search from DisplayListView_d3b3c0::RemoveAtDepth in unmapped/support/DisplayListView_d3b3c0.cpp (CC0-1.0)
#include "GFxDisplayList_d3af40.h"

// Marks the first character at the requested depth that matches the resource ID.
void GFxDisplayList::MarkAtDepth(std::int32_t a_depth, const std::uint32_t& a_id)
{
    constexpr std::uint32_t kAnyId = 0x40000;  // stands for any character at the depth
    constexpr std::uint16_t kMarked = 0x40;    // a bit of displayFlags; what reads it is not known
    const std::uint64_t count = entries.size;
    std::uint64_t index = FindIndex(a_depth);
    if (index >= count) {
        return;
    }
    GFxCharacter** const characters = entries.data;
    if (characters[index]->depth == a_depth) {
        const std::uint32_t id = a_id;
        if (id != kAnyId) {
            while (characters[index]->resourceID != id) {
                if (index + 1 >= count || characters[index + 1]->depth != a_depth) {
                    return;
                }
                ++index;
            }
        }
        characters[index]->displayFlags |= kMarked;
    }
}
