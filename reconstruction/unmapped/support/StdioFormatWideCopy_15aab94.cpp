// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through StdioCommon.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/o2-os.json
// 0x15aab94 StdioFormatWideCopy::FormatWideCountedLocaleList
// CI hash: 0x15aab94 ?FormatWideCountedLocaleList@StdioFormatWideCopy@@SAHPEA_W_KPEB_WPEAXPEAD@Z
// 0x15aacac StdioFormatWideCopy::FormatWideCountedList
// CI hash: 0x15aacac ?FormatWideCountedList@StdioFormatWideCopy@@SAHPEA_W_KPEB_WPEAD@Z
// 0x15ab26c StdioFormatWideCopy::FormatWideCountedLocale
// CI hash: 0x15ab26c ?FormatWideCountedLocale@StdioFormatWideCopy@@SAHPEA_W_KPEB_WPEAXZZ
// 0x15ab2c0 StdioFormatWideCopy::FormatWideCounted
// CI hash: 0x15ab2c0 ?FormatWideCounted@StdioFormatWideCopy@@SAHPEA_W_KPEB_WZZ
// Adapted bodies: none.
#include "StdioFormatWideCopy_15aab94.h"

// Formats wide text into a buffer of a given size in the given locale, from an argument list; -1 on failure.
int StdioFormatWideCopy::FormatWideCountedLocaleList(wchar_t* a_buffer, std::size_t a_count, const wchar_t* a_format, void* a_locale, std::va_list a_argList)
{
    return StdioCommon::FormatWideCounted(a_buffer, a_count, a_format, a_locale, a_argList);
}

// Formats wide text into a buffer of a given size from an argument list; -1 on failure.
int StdioFormatWideCopy::FormatWideCountedList(wchar_t* a_buffer, std::size_t a_count, const wchar_t* a_format, std::va_list a_argList)
{
    return StdioCommon::FormatWideCounted(a_buffer, a_count, a_format, nullptr, a_argList);
}

// Formats wide text into a buffer of a given size in the given locale, from variable arguments; -1 on failure.
int StdioFormatWideCopy::FormatWideCountedLocale(wchar_t* a_buffer, std::size_t a_count, const wchar_t* a_format, void* a_locale, ...)
{
    std::va_list argList;
    va_start(argList, a_locale);
    const int result = StdioCommon::FormatWideCounted(a_buffer, a_count, a_format, a_locale, argList);
    va_end(argList);
    return result;
}

// Formats wide text into a buffer of a given size from variable arguments; -1 on failure.
int StdioFormatWideCopy::FormatWideCounted(wchar_t* a_buffer, std::size_t a_count, const wchar_t* a_format, ...)
{
    std::va_list argList;
    va_start(argList, a_format);
    const int result = StdioCommon::FormatWideCounted(a_buffer, a_count, a_format, nullptr, argList);
    va_end(argList);
    return result;
}
