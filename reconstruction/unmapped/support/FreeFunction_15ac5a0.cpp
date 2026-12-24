// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the wide wrapper of 0x15aaa6c (unmapped/support/FreeFunction_15aaa6c); the text is narrow and the option differs.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-os.json
// 0x15ac5a0 FormatText_15ac5a0
// CI hash: 0x15ac5a0 ?FormatText_15ac5a0@@YAHPEAD_KPEBD0@Z
// Adapted bodies: FormatWideText_15aaa6c (unmapped/support/FreeFunction_15aaa6c, CC0-1.0)
#include "FreeFunction_15ac5a0.h"

// 0x15ac5a0
// Formats text into a bounded buffer and cuts it off when it does not fit. Returns the length of the whole text, or -1
// when it cannot be formatted.
int FormatText_15ac5a0(char* a_buffer, std::size_t a_bufferCount, const char* a_format, std::va_list a_argList)
{
    const int result = __stdio_common_vsprintf(
        *__local_stdio_printf_options() | kStandardSnprintfBehavior, a_buffer, a_bufferCount, a_format, nullptr, a_argList);
    return result < 0 ? -1 : result;
}
