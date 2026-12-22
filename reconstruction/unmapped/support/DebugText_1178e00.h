// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// DebugText: CRASHLOGGER_PDB(59818@2026.10.24)
// DebugText::Func7_140ED1BC0: STANDIN GUESS(low)
// g_debugTextScale, GetPrintfOptions, DrawFormattedLine: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) int __cdecl __stdio_common_vsprintf(
    std::uint64_t a_options,
    char* a_buffer,
    std::size_t a_bufferCount,
    const char* a_format,
    void* a_locale,
    void* a_argList);

std::uint64_t* GetPrintfOptions();
extern float g_debugTextScale;

class DebugText
{
public:
    void* Func7_140ED1BC0(
        std::int32_t a_slot,
        std::uint32_t a_color,
        const char* a_format,
        void* a_argList,
        void* a_extra);  // compared: 0x1178e00

    void* DrawFormattedLine(
        const char* a_text,
        float a_x,
        float a_y,
        std::uint32_t a_color,
        std::int32_t a_duration,
        float a_scale,
        std::uint32_t a_flags,
        void* a_extra);

    std::uint8_t unk00[0x40];
    std::int32_t lineHeight;
    std::int32_t colY[3];
    std::int32_t colX[3];
};
static_assert(offsetof(DebugText, lineHeight) == 0x40, "DebugText::lineHeight offset");
static_assert(offsetof(DebugText, colY) == 0x44, "DebugText::colY offset");
static_assert(offsetof(DebugText, colX) == 0x50, "DebugText::colX offset");
