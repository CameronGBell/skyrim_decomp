// Source exposure: mixed (the pinned image listing; its run-time type information and the names of the headers that HostValue.h includes).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x15c2530 Function15c2530
// CI hash: 0x15c2530 ?Function15c2530@@YAXPEBDI@Z
// Adapted bodies: SendHostEventPair15c2530 in the header, from SendHostEvent14 in skyrim/interface/FreeFunction_15c13e0.cpp (0x15c1b40)
#include "FreeFunction_15c2530.h"

// Keeps the name as the latest one, then hands it to the host together with a code.
void Function15c2530(const char* a_name, std::uint32_t a_code)
{
    g_lastName20db6d0 = a_name;
    SendHostEventPair15c2530(kHostEvent_14, a_name, a_code);
}
