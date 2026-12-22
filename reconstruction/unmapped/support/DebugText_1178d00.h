// Source exposure: mixed (CrashLogger PDB names; compared functions from the pinned image).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// DebugText: CRASHLOGGER_PDB(59818@2026.10.24)
// Func5_140ED1AC0, GetPrintfOptions_1178d00, g_debugScale_1178d00: GUESS(low)
#pragma once

#include <cstdarg>
#include <cstddef>
#include <cstdint>

std::uint64_t* GetPrintfOptions_1178d00();  // 0x1188a0
extern "C" __declspec(dllimport) int __cdecl __stdio_common_vsprintf(
    std::uint64_t a_options,
    char* a_buffer,
    std::size_t a_bufferCount,
    const char* a_format,
    void* a_locale,
    va_list a_argList);  // 0x17c8fe0

extern const float g_debugScale_1178d00;  // rva: 0x17e2820

class DebugText
{
public:
    void DrawTextLine(
        const char* a_text,
        float a_x,
        float a_y,
        std::uint32_t a_color,
        std::uint32_t a_flags,
        float a_scale,
        std::uint32_t a_align,
        void* a_extra);  // 0x11791a0

    void Func5_140ED1AC0(
        std::int32_t a_x,
        std::int32_t a_row,
        std::uint32_t a_color,
        const char* a_format,
        va_list a_args,
        void* a_extra);  // compared: 0x1178d00

    std::uint8_t unk00[0x44];    // 0x00
    std::int32_t rowOffsets[1];  // 0x44
};
static_assert(offsetof(DebugText, rowOffsets) == 0x44, "rowOffsets offset");
