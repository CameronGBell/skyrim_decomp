// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbc30d0 Functionbc30d0
// Adapted bodies: none
#include "FreeFunction_bc30d0.h"

// Looks for a channel by its name from the end of the array to its start.
std::uint32_t Functionbc30d0(const BSTArray<BSTSmartPointer<BSAnimationGraphChannel>>& a_channels, const BSFixedString& a_name, const ChannelNameEquals_bc30d0& a_equals)
{
    std::uint32_t index = BSTArrayBase::kNotFound;
    for (std::uint32_t i = a_channels.QSize() - 1; i != BSTArrayBase::kNotFound && index == BSTArrayBase::kNotFound; --i) {
        if (a_equals(a_channels[i], a_name)) {
            index = i;
        }
    }
    return index;
}
