// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through StdioCommon.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/o2-os.json
// 0x15ac604 StdioFormatNarrow::FormatUnboundedLegacyLocaleList
// CI hash: 0x15ac604 ?FormatUnboundedLegacyLocaleList@StdioFormatNarrow@@SAHPEADPEBDPEAX0@Z
// 0x15ac668 StdioFormatNarrow::FormatCountedPositionalLocaleList
// CI hash: 0x15ac668 ?FormatCountedPositionalLocaleList@StdioFormatNarrow@@SAHPEAD_KPEBDPEAX0@Z
// 0x15ac6cc StdioFormatNarrow::FormatCountedPositionalList
// CI hash: 0x15ac6cc ?FormatCountedPositionalList@StdioFormatNarrow@@SAHPEAD_KPEBD0@Z
// 0x15ac72c StdioFormatNarrow::FormatTruncatedCheckedLocaleList
// CI hash: 0x15ac72c ?FormatTruncatedCheckedLocaleList@StdioFormatNarrow@@SAHPEAD_K1PEBDPEAX0@Z
// 0x15ac798 StdioFormatNarrow::FormatTruncatedCheckedList
// CI hash: 0x15ac798 ?FormatTruncatedCheckedList@StdioFormatNarrow@@SAHPEAD_K1PEBD0@Z
// 0x15ac938 StdioFormatNarrow::FormatCountedLocaleList
// CI hash: 0x15ac938 ?FormatCountedLocaleList@StdioFormatNarrow@@SAHPEAD_KPEBDPEAX0@Z
// 0x15ac99c StdioFormatNarrow::FormatCountedList
// CI hash: 0x15ac99c ?FormatCountedList@StdioFormatNarrow@@SAHPEAD_KPEBD0@Z
// 0x15ac9fc StdioFormatNarrow::FormatUnboundedLegacyLocale
// CI hash: 0x15ac9fc ?FormatUnboundedLegacyLocale@StdioFormatNarrow@@SAHPEADPEBDPEAXZZ
// 0x15aca54 StdioFormatNarrow::FormatCountedCheckedLocale
// CI hash: 0x15aca54 ?FormatCountedCheckedLocale@StdioFormatNarrow@@SAHPEAD_KPEBDPEAXZZ
// 0x15acaa8 StdioFormatNarrow::FormatCountedPositionalLocale
// CI hash: 0x15acaa8 ?FormatCountedPositionalLocale@StdioFormatNarrow@@SAHPEAD_KPEBDPEAXZZ
// 0x15acafc StdioFormatNarrow::FormatCountedPositional
// CI hash: 0x15acafc ?FormatCountedPositional@StdioFormatNarrow@@SAHPEAD_KPEBDZZ
// 0x15acb50 StdioFormatNarrow::FormatCountedLegacyLocale
// CI hash: 0x15acb50 ?FormatCountedLegacyLocale@StdioFormatNarrow@@SAHPEAD_KPEBDPEAXZZ
// 0x15acba8 StdioFormatNarrow::FormatCountedLocale
// CI hash: 0x15acba8 ?FormatCountedLocale@StdioFormatNarrow@@SAHPEAD_KPEBDPEAXZZ
// 0x15acbfc StdioFormatNarrow::FormatCounted
// CI hash: 0x15acbfc ?FormatCounted@StdioFormatNarrow@@SAHPEAD_KPEBDZZ
// 0x15acc50 StdioFormatNarrow::FormatTruncatedCheckedLocale
// CI hash: 0x15acc50 ?FormatTruncatedCheckedLocale@StdioFormatNarrow@@SAHPEAD_K1PEBDPEAXZZ
// 0x15accb0 StdioFormatNarrow::FormatTruncatedChecked
// CI hash: 0x15accb0 ?FormatTruncatedChecked@StdioFormatNarrow@@SAHPEAD_K1PEBDZZ
// Adapted bodies: none.
#include "StdioFormatNarrow_15ac604.h"

// Formats text into a buffer of unknown size with the older termination rules, in the given locale, from an argument list; -1 on failure.
int StdioFormatNarrow::FormatUnboundedLegacyLocaleList(char* a_buffer, const char* a_format, void* a_locale, std::va_list a_argList)
{
    return StdioCommon::FormatUnboundedLegacy(a_buffer, a_format, a_locale, a_argList);
}

// Formats text into a buffer of a given size with positional arguments, in the given locale, from an argument list; -1 on failure.
int StdioFormatNarrow::FormatCountedPositionalLocaleList(char* a_buffer, std::size_t a_count, const char* a_format, void* a_locale, std::va_list a_argList)
{
    return StdioCommon::FormatCountedPositional(a_buffer, a_count, a_format, a_locale, a_argList);
}

// Formats text into a buffer of a given size with positional arguments, from an argument list; -1 on failure.
int StdioFormatNarrow::FormatCountedPositionalList(char* a_buffer, std::size_t a_count, const char* a_format, std::va_list a_argList)
{
    return StdioCommon::FormatCountedPositional(a_buffer, a_count, a_format, nullptr, a_argList);
}

// Formats text into a buffer of a given size, writing at most a given number of characters with parameter checks, in the given locale, from an argument list; -1 on failure.
int StdioFormatNarrow::FormatTruncatedCheckedLocaleList(char* a_buffer, std::size_t a_bufferCount, std::size_t a_maxCount, const char* a_format, void* a_locale, std::va_list a_argList)
{
    return StdioCommon::FormatTruncatedChecked(a_buffer, a_bufferCount, a_maxCount, a_format, a_locale, a_argList);
}

// Formats text into a buffer of a given size, writing at most a given number of characters with parameter checks, from an argument list; -1 on failure.
int StdioFormatNarrow::FormatTruncatedCheckedList(char* a_buffer, std::size_t a_bufferCount, std::size_t a_maxCount, const char* a_format, std::va_list a_argList)
{
    return StdioCommon::FormatTruncatedChecked(a_buffer, a_bufferCount, a_maxCount, a_format, nullptr, a_argList);
}

// Formats text into a buffer of a given size in the given locale, from an argument list; -1 on failure.
int StdioFormatNarrow::FormatCountedLocaleList(char* a_buffer, std::size_t a_count, const char* a_format, void* a_locale, std::va_list a_argList)
{
    return StdioCommon::FormatCounted(a_buffer, a_count, a_format, a_locale, a_argList);
}

// Formats text into a buffer of a given size from an argument list; -1 on failure.
int StdioFormatNarrow::FormatCountedList(char* a_buffer, std::size_t a_count, const char* a_format, std::va_list a_argList)
{
    return StdioCommon::FormatCounted(a_buffer, a_count, a_format, nullptr, a_argList);
}

// Formats text into a buffer of unknown size with the older termination rules, in the given locale, from variable arguments; -1 on failure.
int StdioFormatNarrow::FormatUnboundedLegacyLocale(char* a_buffer, const char* a_format, void* a_locale, ...)
{
    std::va_list argList;
    va_start(argList, a_locale);
    const int result = StdioCommon::FormatUnboundedLegacy(a_buffer, a_format, a_locale, argList);
    va_end(argList);
    return result;
}

// Formats text into a buffer of a given size with parameter checks, in the given locale, from variable arguments; -1 on failure.
int StdioFormatNarrow::FormatCountedCheckedLocale(char* a_buffer, std::size_t a_count, const char* a_format, void* a_locale, ...)
{
    std::va_list argList;
    va_start(argList, a_locale);
    const int result = StdioCommon::FormatCountedChecked(a_buffer, a_count, a_format, a_locale, argList);
    va_end(argList);
    return result;
}

// Formats text into a buffer of a given size with positional arguments, in the given locale, from variable arguments; -1 on failure.
int StdioFormatNarrow::FormatCountedPositionalLocale(char* a_buffer, std::size_t a_count, const char* a_format, void* a_locale, ...)
{
    std::va_list argList;
    va_start(argList, a_locale);
    const int result = StdioCommon::FormatCountedPositional(a_buffer, a_count, a_format, a_locale, argList);
    va_end(argList);
    return result;
}

// Formats text into a buffer of a given size with positional arguments, from variable arguments; -1 on failure.
int StdioFormatNarrow::FormatCountedPositional(char* a_buffer, std::size_t a_count, const char* a_format, ...)
{
    std::va_list argList;
    va_start(argList, a_format);
    const int result = StdioCommon::FormatCountedPositional(a_buffer, a_count, a_format, nullptr, argList);
    va_end(argList);
    return result;
}

// Formats text into a buffer of a given size with the older termination rules, in the given locale, from variable arguments; -1 on failure.
int StdioFormatNarrow::FormatCountedLegacyLocale(char* a_buffer, std::size_t a_count, const char* a_format, void* a_locale, ...)
{
    std::va_list argList;
    va_start(argList, a_locale);
    const int result = StdioCommon::FormatCountedLegacy(a_buffer, a_count, a_format, a_locale, argList);
    va_end(argList);
    return result;
}

// Formats text into a buffer of a given size in the given locale, from variable arguments; -1 on failure.
int StdioFormatNarrow::FormatCountedLocale(char* a_buffer, std::size_t a_count, const char* a_format, void* a_locale, ...)
{
    std::va_list argList;
    va_start(argList, a_locale);
    const int result = StdioCommon::FormatCounted(a_buffer, a_count, a_format, a_locale, argList);
    va_end(argList);
    return result;
}

// Formats text into a buffer of a given size from variable arguments; -1 on failure.
int StdioFormatNarrow::FormatCounted(char* a_buffer, std::size_t a_count, const char* a_format, ...)
{
    std::va_list argList;
    va_start(argList, a_format);
    const int result = StdioCommon::FormatCounted(a_buffer, a_count, a_format, nullptr, argList);
    va_end(argList);
    return result;
}

// Formats text into a buffer of a given size, writing at most a given number of characters with parameter checks, in the given locale, from variable arguments; -1 on failure.
int StdioFormatNarrow::FormatTruncatedCheckedLocale(char* a_buffer, std::size_t a_bufferCount, std::size_t a_maxCount, const char* a_format, void* a_locale, ...)
{
    std::va_list argList;
    va_start(argList, a_locale);
    const int result = __stdio_common_vsnprintf_s(*__local_stdio_printf_options(), a_buffer, a_bufferCount, a_maxCount, a_format, a_locale, argList);
    va_end(argList);
    return result < 0 ? -1 : result;
}

// Formats text into a buffer of a given size, writing at most a given number of characters with parameter checks, from variable arguments; -1 on failure.
int StdioFormatNarrow::FormatTruncatedChecked(char* a_buffer, std::size_t a_bufferCount, std::size_t a_maxCount, const char* a_format, ...)
{
    std::va_list argList;
    va_start(argList, a_format);
    const int result = StdioCommon::FormatTruncatedChecked(a_buffer, a_bufferCount, a_maxCount, a_format, nullptr, argList);
    va_end(argList);
    return result;
}
