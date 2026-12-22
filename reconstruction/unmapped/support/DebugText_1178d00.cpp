// Source exposure: mixed (CrashLogger PDB names; compared functions from the pinned image).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1178d00 DebugText::Func5_140ED1AC0
// Adapted bodies: none
#include "DebugText_1178d00.h"

// Formats text into a 256-byte stack buffer using __stdio_common_vsprintf and forwards it to the debug draw helper.
void DebugText::Func5_140ED1AC0(
    std::int32_t a_x,
    std::int32_t a_row,
    std::uint32_t a_color,
    const char* a_format,
    va_list a_args,
    void* a_extra)
{
    char buffer[0x100];
    __stdio_common_vsprintf(*GetPrintfOptions_1178d00() | 2, buffer, sizeof(buffer), a_format, nullptr, a_args);
    DrawTextLine(
        buffer,
        static_cast<float>(a_x),
        static_cast<float>(rowOffsets[a_row]),
        a_color,
        0xFFFFFFFFu,
        g_debugScale_1178d00,
        0,
        a_extra);
}
