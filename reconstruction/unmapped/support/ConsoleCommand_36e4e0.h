// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ConsoleCommand, ConsoleCommand::ToggleBorders, TES, ConsoleLog: CRASHLOGGER_PDB(59818@2026.10.24)
// BorderColorRgba, g_tesInstance, g_borderColor, g_consoleLogInstance, g_borderFormatString, g_tlsConsoleOutputEnabled, GetBorderStateLabel: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BorderColorRgba
{
    float r;
    float g;
    float b;
    float a;
};
static_assert(sizeof(BorderColorRgba) == 0x10, "BorderColorRgba size");

class TES
{
public:
    void SetBorderDisplay(std::uint32_t a_mode, std::uint32_t a_color);

    std::uint8_t unk00[0xC0];
    void* interiorCell;
    std::uint8_t unkC8[0x64];
    std::uint32_t borderMode;
};
static_assert(offsetof(TES, interiorCell) == 0xC0, "TES::interiorCell offset");
static_assert(offsetof(TES, borderMode) == 0x12C, "TES::borderMode offset");

class ConsoleLog
{
public:
    void Print(const char* a_fmt, ...);
};

const char* GetBorderStateLabel(std::uint32_t a_mode);

extern TES* g_tesInstance;
extern BorderColorRgba g_borderColor;
extern ConsoleLog* g_consoleLogInstance;
extern const char g_borderFormatString[];
extern __declspec(thread) bool g_tlsConsoleOutputEnabled;

class ConsoleCommand
{
public:
    static bool ToggleBorders();  // compared: 0x36e4e0
};
