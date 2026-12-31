// Source exposure: mixed (the pinned image listing; its run-time type information and the names of the headers that HostValue.h includes).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function15c2530, a_name, a_code, SendHostEventPair15c2530, a_event, a_first, a_second, values: GUESS(low)
// g_lastName20db6d0: GUESS(low); the name of the merged unmapped/support/FreeFunction_7950.cpp, which constructs this string
// HostValue, HostEvent, g_hostCallback: from HostValue.h, labelled there
#pragma once

#include <cstdint>
#include <string>
#include <vector>

#include "HostValue.h"

// guess: the name of the latest request.
extern std::string g_lastName20db6d0;  // data at 0x20db6d0

// Tells the host about an event with two values; the body is that of the merged SendHostEvent14 with a free choice of the event.
inline void SendHostEventPair15c2530(std::uint32_t a_event, HostValue a_first, HostValue a_second)
{
    std::vector<HostValue> values;
    values.push_back(a_first);
    values.push_back(a_second);
    if (g_hostCallback) {
        g_hostCallback(a_event, values);
    }
}

void Function15c2530(const char* a_name, std::uint32_t a_code);  // compared: 0x15c2530
