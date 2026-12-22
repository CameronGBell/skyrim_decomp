// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x36e4e0 ConsoleCommand::ToggleBorders
// Adapted bodies: none
#include "ConsoleCommand_36e4e0.h"

// Toggles cell border display mode in exterior spaces and logs the new border state when console output is enabled.
bool ConsoleCommand::ToggleBorders()
{
    TES* tes = g_tesInstance;
    const BorderColorRgba color = g_borderColor;
    const std::uint32_t newMode = (tes->borderMode == 0u) ? 2u : 0u;
    if (tes->interiorCell == nullptr) {
        std::uint32_t packed = static_cast<std::uint32_t>(color.a * 255.0f);
        packed = (packed << 8) | static_cast<std::uint8_t>(static_cast<std::uint32_t>(color.b * 255.0f));
        packed = (packed << 8) | static_cast<std::uint8_t>(static_cast<std::uint32_t>(color.g * 255.0f));
        packed = (packed << 8) | static_cast<std::uint8_t>(static_cast<std::uint32_t>(color.r * 255.0f));
        tes->SetBorderDisplay(newMode, packed);
    }
    if (g_tlsConsoleOutputEnabled) {
        ConsoleLog* log = g_consoleLogInstance;
        const char* state = GetBorderStateLabel(newMode);
        log->Print(g_borderFormatString, state);
    }
    return true;
}
