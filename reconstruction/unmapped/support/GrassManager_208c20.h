// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: written from the pinned image listing for 0x208c20 (no upstream body adapted).
// SPDX-License-Identifier: CC0-1.0
// GrassManager: CRASHLOGGER_PDB(59818@2026.10.24)
// GrassManager::SetGrassEnabled: CRASHLOGGER_PDB(59818@2026.10.24); GrassManager::SetGrassEnabled_1401B69B0
// g_grassEnabledGlobal, g_grassFadeStart, g_grassFadeOffset, g_grassFadeLimit: GUESS(low)
// GrassManager::GrassManager: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

extern bool g_grassEnabledGlobal;      // external
extern float g_grassFadeStart;         // external
extern float g_grassFadeOffset;        // external
extern float g_grassFadeLimit;         // external

class GrassManager
{
public:
    GrassManager();                       // callee at 0x2067f0, declared only
    void SetGrassEnabled(bool a_enable);  // compared: 0x208c20

    std::uint8_t unknown00[0x88];  // 00
    bool grassEnabled;             // 88
};
static_assert(offsetof(GrassManager, grassEnabled) == 0x88, "GrassManager::grassEnabled offset");
