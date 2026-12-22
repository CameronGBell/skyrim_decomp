// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1178e00 DebugText::Func7_140ED1BC0
// Adapted bodies: none
#include "DebugText_1178e00.h"

// Formats a debug text line into a stack buffer, submits it for drawing, advances the column cursor, and returns the result.
void* DebugText::Func7_140ED1BC0(
    std::int32_t a_slot,
    std::uint32_t a_color,
    const char* a_format,
    void* a_argList,
    void* a_extra)
{
    char buffer[0x100];
    __stdio_common_vsprintf(
        *GetPrintfOptions() | 2u,
        buffer,
        sizeof(buffer),
        a_format,
        nullptr,
        a_argList);
    void* result = DrawFormattedLine(
        buffer,
        static_cast<float>(colX[a_slot]),
        static_cast<float>(colY[a_slot]),
        a_color,
        -1,
        g_debugTextScale,
        0u,
        a_extra);
    colY[a_slot] += lineHeight;
    return result;
}
