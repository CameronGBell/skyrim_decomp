// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xeac6d0 Functioneac6d0
// Adapted bodies: none
// Functioneac6d0, g_hostName_3280db0, g_queryHostName_17c8400: GUESS(low) STANDIN
#pragma once

#include <cstdint>

extern char g_hostName_3280db0[];
extern std::int32_t (*g_queryHostName_17c8400)(char*, std::uint32_t*);

const char* Functioneac6d0();
