// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x15b9740 Function15b9740
// Adapted bodies: none
// Function15b9740, StartupData_15b9740, data_00, g_wsaStartup_17c8bf8: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct StartupData_15b9740
{
    std::uint8_t data_00[0x198];
};

extern std::int32_t (*g_wsaStartup_17c8bf8)(std::uint16_t, StartupData_15b9740*);

std::int32_t Function15b9740();
