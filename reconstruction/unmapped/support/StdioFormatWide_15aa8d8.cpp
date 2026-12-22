// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through StdioCommon.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/o2-os.json
// 0x15aa8d8 StdioFormatWide::FormatWideCountedLegacyLocaleList
// CI hash: 0x15aa8d8 ?FormatWideCountedLegacyLocaleList@StdioFormatWide@@SAHPEA_W_KPEB_WPEAXPEAD@Z
// 0x15aa940 StdioFormatWide::FormatWideTruncatedCheckedLocaleList
// CI hash: 0x15aa940 ?FormatWideTruncatedCheckedLocaleList@StdioFormatWide@@SAHPEA_W_K1PEB_WPEAXPEAD@Z
// 0x15aa9ac StdioFormatWide::FormatWideTruncatedCheckedList
// CI hash: 0x15aa9ac ?FormatWideTruncatedCheckedList@StdioFormatWide@@SAHPEA_W_K1PEB_WPEAD@Z
// 0x15aaa14 StdioFormatWide::FormatWideCountedLegacy
// CI hash: 0x15aaa14 ?FormatWideCountedLegacy@StdioFormatWide@@SAHPEA_W_KPEB_WZZ
// 0x15aaad0 StdioFormatWide::FormatWideCountedLocaleList
// CI hash: 0x15aaad0 ?FormatWideCountedLocaleList@StdioFormatWide@@SAHPEA_W_KPEB_WPEAXPEAD@Z
// 0x15aab34 StdioFormatWide::FormatWideCountedList
// CI hash: 0x15aab34 ?FormatWideCountedList@StdioFormatWide@@SAHPEA_W_KPEB_WPEAD@Z
// 0x15aabf8 StdioFormatWide::FormatWideUnboundedLocaleList
// CI hash: 0x15aabf8 ?FormatWideUnboundedLocaleList@StdioFormatWide@@SAHPEA_WPEB_WPEAXPEAD@Z
// 0x15aac58 StdioFormatWide::FormatWideUnboundedList
// CI hash: 0x15aac58 ?FormatWideUnboundedList@StdioFormatWide@@SAHPEA_WPEB_WPEAD@Z
// 0x15aad0c StdioFormatWide::FormatWideCountedCheckedLocaleList
// CI hash: 0x15aad0c ?FormatWideCountedCheckedLocaleList@StdioFormatWide@@SAHPEA_W_KPEB_WPEAXPEAD@Z
// 0x15aad70 StdioFormatWide::FormatWideCountedCheckedList
// CI hash: 0x15aad70 ?FormatWideCountedCheckedList@StdioFormatWide@@SAHPEA_W_KPEB_WPEAD@Z
// 0x15aadd0 StdioFormatWide::FormatWideCountedPositionalLocaleList
// CI hash: 0x15aadd0 ?FormatWideCountedPositionalLocaleList@StdioFormatWide@@SAHPEA_W_KPEB_WPEAXPEAD@Z
// 0x15aae34 StdioFormatWide::FormatWideCountedPositionalList
// CI hash: 0x15aae34 ?FormatWideCountedPositionalList@StdioFormatWide@@SAHPEA_W_KPEB_WPEAD@Z
// 0x15aafcc StdioFormatWide::FormatWideUnboundedLocale
// CI hash: 0x15aafcc ?FormatWideUnboundedLocale@StdioFormatWide@@SAHPEA_WPEB_WPEAXZZ
// 0x15ab020 StdioFormatWide::FormatWideCountedLocale
// CI hash: 0x15ab020 ?FormatWideCountedLocale@StdioFormatWide@@SAHPEA_W_KPEB_WPEAXZZ
// 0x15ab074 StdioFormatWide::FormatWideUnbounded
// CI hash: 0x15ab074 ?FormatWideUnbounded@StdioFormatWide@@SAHPEA_WPEB_WZZ
// 0x15ab0c8 StdioFormatWide::FormatWideCounted
// CI hash: 0x15ab0c8 ?FormatWideCounted@StdioFormatWide@@SAHPEA_W_KPEB_WZZ
// 0x15ab11c StdioFormatWide::FormatWideCountedCheckedLocale
// CI hash: 0x15ab11c ?FormatWideCountedCheckedLocale@StdioFormatWide@@SAHPEA_W_KPEB_WPEAXZZ
// 0x15ab170 StdioFormatWide::FormatWideCountedChecked
// CI hash: 0x15ab170 ?FormatWideCountedChecked@StdioFormatWide@@SAHPEA_W_KPEB_WZZ
// 0x15ab1c4 StdioFormatWide::FormatWideCountedPositionalLocale
// CI hash: 0x15ab1c4 ?FormatWideCountedPositionalLocale@StdioFormatWide@@SAHPEA_W_KPEB_WPEAXZZ
// 0x15ab218 StdioFormatWide::FormatWideCountedPositional
// CI hash: 0x15ab218 ?FormatWideCountedPositional@StdioFormatWide@@SAHPEA_W_KPEB_WZZ
// 0x15ab314 StdioFormatWide::FormatWideCountedLegacyLocale
// CI hash: 0x15ab314 ?FormatWideCountedLegacyLocale@StdioFormatWide@@SAHPEA_W_KPEB_WPEAXZZ
// 0x15ab36c StdioFormatWide::FormatWideTruncatedCheckedLocale
// CI hash: 0x15ab36c ?FormatWideTruncatedCheckedLocale@StdioFormatWide@@SAHPEA_W_K1PEB_WPEAXZZ
// 0x15ab3cc StdioFormatWide::FormatWideTruncatedChecked
// CI hash: 0x15ab3cc ?FormatWideTruncatedChecked@StdioFormatWide@@SAHPEA_W_K1PEB_WZZ
// Adapted bodies: none.
#include "StdioFormatWide_15aa8d8.h"

// Formats wide text into a buffer of a given size with the older termination rules, in the given locale, from an argument list; -1 on failure.
int StdioFormatWide::FormatWideCountedLegacyLocaleList(wchar_t* a_buffer, std::size_t a_count, const wchar_t* a_format, void* a_locale, std::va_list a_argList)
{
    return StdioCommon::FormatWideCountedLegacy(a_buffer, a_count, a_format, a_locale, a_argList);
}

// Formats wide text into a buffer of a given size, writing at most a given number of characters with parameter checks, in the given locale, from an argument list; -1 on failure.
int StdioFormatWide::FormatWideTruncatedCheckedLocaleList(wchar_t* a_buffer, std::size_t a_bufferCount, std::size_t a_maxCount, const wchar_t* a_format, void* a_locale, std::va_list a_argList)
{
    return StdioCommon::FormatWideTruncatedChecked(a_buffer, a_bufferCount, a_maxCount, a_format, a_locale, a_argList);
}

// Formats wide text into a buffer of a given size, writing at most a given number of characters with parameter checks, from an argument list; -1 on failure.
int StdioFormatWide::FormatWideTruncatedCheckedList(wchar_t* a_buffer, std::size_t a_bufferCount, std::size_t a_maxCount, const wchar_t* a_format, std::va_list a_argList)
{
    return StdioCommon::FormatWideTruncatedChecked(a_buffer, a_bufferCount, a_maxCount, a_format, nullptr, a_argList);
}

// Formats wide text into a buffer of a given size with the older termination rules, from variable arguments; -1 on failure.
int StdioFormatWide::FormatWideCountedLegacy(wchar_t* a_buffer, std::size_t a_count, const wchar_t* a_format, ...)
{
    std::va_list argList;
    va_start(argList, a_format);
    const int result = StdioCommon::FormatWideCountedLegacy(a_buffer, a_count, a_format, nullptr, argList);
    va_end(argList);
    return result;
}

// Formats wide text into a buffer of a given size in the given locale, from an argument list; -1 on failure.
int StdioFormatWide::FormatWideCountedLocaleList(wchar_t* a_buffer, std::size_t a_count, const wchar_t* a_format, void* a_locale, std::va_list a_argList)
{
    return StdioCommon::FormatWideCounted(a_buffer, a_count, a_format, a_locale, a_argList);
}

// Formats wide text into a buffer of a given size from an argument list; -1 on failure.
int StdioFormatWide::FormatWideCountedList(wchar_t* a_buffer, std::size_t a_count, const wchar_t* a_format, std::va_list a_argList)
{
    return StdioCommon::FormatWideCounted(a_buffer, a_count, a_format, nullptr, a_argList);
}

// Formats wide text into a buffer of unknown size in the given locale, from an argument list; -1 on failure.
int StdioFormatWide::FormatWideUnboundedLocaleList(wchar_t* a_buffer, const wchar_t* a_format, void* a_locale, std::va_list a_argList)
{
    return StdioCommon::FormatWideUnbounded(a_buffer, a_format, a_locale, a_argList);
}

// Formats wide text into a buffer of unknown size from an argument list; -1 on failure.
int StdioFormatWide::FormatWideUnboundedList(wchar_t* a_buffer, const wchar_t* a_format, std::va_list a_argList)
{
    return StdioCommon::FormatWideUnbounded(a_buffer, a_format, nullptr, a_argList);
}

// Formats wide text into a buffer of a given size with parameter checks, in the given locale, from an argument list; -1 on failure.
int StdioFormatWide::FormatWideCountedCheckedLocaleList(wchar_t* a_buffer, std::size_t a_count, const wchar_t* a_format, void* a_locale, std::va_list a_argList)
{
    return StdioCommon::FormatWideCountedChecked(a_buffer, a_count, a_format, a_locale, a_argList);
}

// Formats wide text into a buffer of a given size with parameter checks, from an argument list; -1 on failure.
int StdioFormatWide::FormatWideCountedCheckedList(wchar_t* a_buffer, std::size_t a_count, const wchar_t* a_format, std::va_list a_argList)
{
    return StdioCommon::FormatWideCountedChecked(a_buffer, a_count, a_format, nullptr, a_argList);
}

// Formats wide text into a buffer of a given size with positional arguments, in the given locale, from an argument list; -1 on failure.
int StdioFormatWide::FormatWideCountedPositionalLocaleList(wchar_t* a_buffer, std::size_t a_count, const wchar_t* a_format, void* a_locale, std::va_list a_argList)
{
    return StdioCommon::FormatWideCountedPositional(a_buffer, a_count, a_format, a_locale, a_argList);
}

// Formats wide text into a buffer of a given size with positional arguments, from an argument list; -1 on failure.
int StdioFormatWide::FormatWideCountedPositionalList(wchar_t* a_buffer, std::size_t a_count, const wchar_t* a_format, std::va_list a_argList)
{
    return StdioCommon::FormatWideCountedPositional(a_buffer, a_count, a_format, nullptr, a_argList);
}

// Formats wide text into a buffer of unknown size in the given locale, from variable arguments; -1 on failure.
int StdioFormatWide::FormatWideUnboundedLocale(wchar_t* a_buffer, const wchar_t* a_format, void* a_locale, ...)
{
    std::va_list argList;
    va_start(argList, a_locale);
    const int result = StdioCommon::FormatWideUnbounded(a_buffer, a_format, a_locale, argList);
    va_end(argList);
    return result;
}

// Formats wide text into a buffer of a given size in the given locale, from variable arguments; -1 on failure.
int StdioFormatWide::FormatWideCountedLocale(wchar_t* a_buffer, std::size_t a_count, const wchar_t* a_format, void* a_locale, ...)
{
    std::va_list argList;
    va_start(argList, a_locale);
    const int result = StdioCommon::FormatWideCounted(a_buffer, a_count, a_format, a_locale, argList);
    va_end(argList);
    return result;
}

// Formats wide text into a buffer of unknown size from variable arguments; -1 on failure.
int StdioFormatWide::FormatWideUnbounded(wchar_t* a_buffer, const wchar_t* a_format, ...)
{
    std::va_list argList;
    va_start(argList, a_format);
    const int result = StdioCommon::FormatWideUnbounded(a_buffer, a_format, nullptr, argList);
    va_end(argList);
    return result;
}

// Formats wide text into a buffer of a given size from variable arguments; -1 on failure.
int StdioFormatWide::FormatWideCounted(wchar_t* a_buffer, std::size_t a_count, const wchar_t* a_format, ...)
{
    std::va_list argList;
    va_start(argList, a_format);
    const int result = StdioCommon::FormatWideCounted(a_buffer, a_count, a_format, nullptr, argList);
    va_end(argList);
    return result;
}

// Formats wide text into a buffer of a given size with parameter checks, in the given locale, from variable arguments; -1 on failure.
int StdioFormatWide::FormatWideCountedCheckedLocale(wchar_t* a_buffer, std::size_t a_count, const wchar_t* a_format, void* a_locale, ...)
{
    std::va_list argList;
    va_start(argList, a_locale);
    const int result = StdioCommon::FormatWideCountedChecked(a_buffer, a_count, a_format, a_locale, argList);
    va_end(argList);
    return result;
}

// Formats wide text into a buffer of a given size with parameter checks, from variable arguments; -1 on failure.
int StdioFormatWide::FormatWideCountedChecked(wchar_t* a_buffer, std::size_t a_count, const wchar_t* a_format, ...)
{
    std::va_list argList;
    va_start(argList, a_format);
    const int result = StdioCommon::FormatWideCountedChecked(a_buffer, a_count, a_format, nullptr, argList);
    va_end(argList);
    return result;
}

// Formats wide text into a buffer of a given size with positional arguments, in the given locale, from variable arguments; -1 on failure.
int StdioFormatWide::FormatWideCountedPositionalLocale(wchar_t* a_buffer, std::size_t a_count, const wchar_t* a_format, void* a_locale, ...)
{
    std::va_list argList;
    va_start(argList, a_locale);
    const int result = StdioCommon::FormatWideCountedPositional(a_buffer, a_count, a_format, a_locale, argList);
    va_end(argList);
    return result;
}

// Formats wide text into a buffer of a given size with positional arguments, from variable arguments; -1 on failure.
int StdioFormatWide::FormatWideCountedPositional(wchar_t* a_buffer, std::size_t a_count, const wchar_t* a_format, ...)
{
    std::va_list argList;
    va_start(argList, a_format);
    const int result = StdioCommon::FormatWideCountedPositional(a_buffer, a_count, a_format, nullptr, argList);
    va_end(argList);
    return result;
}

// Formats wide text into a buffer of a given size with the older termination rules, in the given locale, from variable arguments; -1 on failure.
int StdioFormatWide::FormatWideCountedLegacyLocale(wchar_t* a_buffer, std::size_t a_count, const wchar_t* a_format, void* a_locale, ...)
{
    std::va_list argList;
    va_start(argList, a_locale);
    const int result = StdioCommon::FormatWideCountedLegacy(a_buffer, a_count, a_format, a_locale, argList);
    va_end(argList);
    return result;
}

// Formats wide text into a buffer of a given size, writing at most a given number of characters with parameter checks, in the given locale, from variable arguments; -1 on failure.
int StdioFormatWide::FormatWideTruncatedCheckedLocale(wchar_t* a_buffer, std::size_t a_bufferCount, std::size_t a_maxCount, const wchar_t* a_format, void* a_locale, ...)
{
    std::va_list argList;
    va_start(argList, a_locale);
    const int result = __stdio_common_vsnwprintf_s(*__local_stdio_printf_options(), a_buffer, a_bufferCount, a_maxCount, a_format, a_locale, argList);
    va_end(argList);
    return result < 0 ? -1 : result;
}

// Formats wide text into a buffer of a given size, writing at most a given number of characters with parameter checks, from variable arguments; -1 on failure.
int StdioFormatWide::FormatWideTruncatedChecked(wchar_t* a_buffer, std::size_t a_bufferCount, std::size_t a_maxCount, const wchar_t* a_format, ...)
{
    std::va_list argList;
    va_start(argList, a_format);
    const int result = StdioCommon::FormatWideTruncatedChecked(a_buffer, a_bufferCount, a_maxCount, a_format, nullptr, argList);
    va_end(argList);
    return result;
}
