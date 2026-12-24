// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the wide wrapper of 0x15aaa6c (unmapped/support/FreeFunction_15aaa6c); the text is narrow.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-os.json
// 0x15ac53c FormatText_15ac53c
// CI hash: 0x15ac53c ?FormatText_15ac53c@@YAHPEAD_KPEBD0@Z
// Adapted bodies: FormatWideText_15aaa6c (unmapped/support/FreeFunction_15aaa6c, CC0-1.0)
#include "FreeFunction_15ac53c.h"

// 0x15ac53c
// Formats text into a bounded buffer, which stays unterminated when the text fills it. Returns the length of the text,
// or -1 when it does not fit or cannot be formatted.
int FormatText_15ac53c(char* a_buffer, std::size_t a_bufferCount, const char* a_format, std::va_list a_argList)
{
    const int result = __stdio_common_vsprintf(
        *__local_stdio_printf_options() | kLegacyNullTermination, a_buffer, a_bufferCount, a_format, nullptr, a_argList);
    return result < 0 ? -1 : result;
}
