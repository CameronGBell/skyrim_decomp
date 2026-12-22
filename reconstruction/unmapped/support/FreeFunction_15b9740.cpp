// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x15b9740 Function15b9740
// Adapted bodies: none
// Function15b9740, StartupData_15b9740, data_00, g_wsaStartup_17c8bf8: GUESS(low) STANDIN
#include "FreeFunction_15b9740.h"

std::int32_t Function15b9740()
{
    StartupData_15b9740 data;
    return g_wsaStartup_17c8bf8(0x202u, &data);
}
