// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged wrapper of 0x15aae94 (unmapped/support/Owner15aae94_15aae94); this one writes to a buffer and takes no locale.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-os.json
// 0x15aaa6c FormatWideText_15aaa6c
// CI hash: 0x15aaa6c ?FormatWideText_15aaa6c@@YAHPEA_W_KPEB_WPEAD@Z
// Adapted bodies: Owner15aae94::CountFormattedLocale (unmapped/support/Owner15aae94_15aae94, CC0-1.0)
#include "FreeFunction_15aaa6c.h"

// 0x15aaa6c
// Formats wide text into a bounded buffer, which stays unterminated when the text fills it. Returns the length of the
// text, or -1 when it does not fit or cannot be formatted.
int FormatWideText_15aaa6c(wchar_t* a_buffer, std::size_t a_bufferCount, const wchar_t* a_format, std::va_list a_argList)
{
    const int result = __stdio_common_vswprintf(
        *__local_stdio_printf_options() | kLegacyNullTermination, a_buffer, a_bufferCount, a_format, nullptr, a_argList);
    return result < 0 ? -1 : result;
}
