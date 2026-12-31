// Source exposure: mixed (community headers; the pinned image listing; the sources of the included headers).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: CC0-1.0
// Functionbc30d0, ChannelNameEquals_bc30d0, a_channels, a_name, a_equals, a_channel, index, i: GUESS(low)
// Every other name comes from the included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nianimation/BSAnimationGraphManager_bc0680.h"

// Tells whether a channel is there and has the given name. The included header has ChannelNameMatch for the same job, but without a test.
struct ChannelNameEquals_bc30d0
{
    bool operator()(BSTSmartPointer<BSAnimationGraphChannel> a_channel, const BSFixedString& a_name) const
    {
        return a_channel && a_channel->channelName.value == a_name.value;
    }
};

// The index of the last channel with the given name, or BSTArrayBase::kNotFound when there is none.
std::uint32_t Functionbc30d0(const BSTArray<BSTSmartPointer<BSAnimationGraphChannel>>& a_channels, const BSFixedString& a_name, const ChannelNameEquals_bc30d0& a_equals);  // compared: 0xbc30d0
