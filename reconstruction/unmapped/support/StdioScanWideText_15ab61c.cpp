// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through StdioCommon.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/o2-os.json
// 0x15ab61c StdioScanWideText::ScanWideTextSecureLocaleList
// CI hash: 0x15ab61c ?ScanWideTextSecureLocaleList@StdioScanWideText@@SAHPEB_W0PEAXPEAD@Z
// 0x15ab6c8 StdioScanWideText::ScanWideTextCountedLocaleList
// CI hash: 0x15ab6c8 ?ScanWideTextCountedLocaleList@StdioScanWideText@@SAHPEB_W_K0PEAXPEAD@Z
// 0x15ab724 StdioScanWideText::ScanWideTextCountedSecureLocaleList
// CI hash: 0x15ab724 ?ScanWideTextCountedSecureLocaleList@StdioScanWideText@@SAHPEB_W_K0PEAXPEAD@Z
// 0x15ab86c StdioScanWideText::ScanWideTextCountedLocale
// CI hash: 0x15ab86c ?ScanWideTextCountedLocale@StdioScanWideText@@SAHPEB_W_K0PEAXZZ
// 0x15ab904 StdioScanWideText::ScanWideTextCountedSecureLocale
// CI hash: 0x15ab904 ?ScanWideTextCountedSecureLocale@StdioScanWideText@@SAHPEB_W_K0PEAXZZ
// 0x15ab954 StdioScanWideText::ScanWideTextCountedSecure
// CI hash: 0x15ab954 ?ScanWideTextCountedSecure@StdioScanWideText@@SAHPEB_W_K0ZZ
// Adapted bodies: none.
#include "StdioScanWideText_15ab61c.h"

// Scans wide input from a text with buffer sizes for the text arguments, in the given locale, from an argument list.
int StdioScanWideText::ScanWideTextSecureLocaleList(const wchar_t* a_text, const wchar_t* a_format, void* a_locale, std::va_list a_argList)
{
    return StdioCommon::ScanWideTextSecure(a_text, a_format, a_locale, a_argList);
}

// Scans wide input from at most a given number of characters of a text in the given locale, from an argument list.
int StdioScanWideText::ScanWideTextCountedLocaleList(const wchar_t* a_text, std::size_t a_count, const wchar_t* a_format, void* a_locale, std::va_list a_argList)
{
    return StdioCommon::ScanWideTextCounted(a_text, a_count, a_format, a_locale, a_argList);
}

// Scans wide input from at most a given number of characters of a text with buffer sizes for the text arguments, in the given locale, from an argument list.
int StdioScanWideText::ScanWideTextCountedSecureLocaleList(const wchar_t* a_text, std::size_t a_count, const wchar_t* a_format, void* a_locale, std::va_list a_argList)
{
    return StdioCommon::ScanWideTextCountedSecure(a_text, a_count, a_format, a_locale, a_argList);
}

// Scans wide input from at most a given number of characters of a text in the given locale, from variable arguments.
int StdioScanWideText::ScanWideTextCountedLocale(const wchar_t* a_text, std::size_t a_count, const wchar_t* a_format, void* a_locale, ...)
{
    std::va_list argList;
    va_start(argList, a_locale);
    const int result = StdioCommon::ScanWideTextCounted(a_text, a_count, a_format, a_locale, argList);
    va_end(argList);
    return result;
}

// Scans wide input from at most a given number of characters of a text with buffer sizes for the text arguments, in the given locale, from variable arguments.
int StdioScanWideText::ScanWideTextCountedSecureLocale(const wchar_t* a_text, std::size_t a_count, const wchar_t* a_format, void* a_locale, ...)
{
    std::va_list argList;
    va_start(argList, a_locale);
    const int result = StdioCommon::ScanWideTextCountedSecure(a_text, a_count, a_format, a_locale, argList);
    va_end(argList);
    return result;
}

// Scans wide input from at most a given number of characters of a text with buffer sizes for the text arguments, from variable arguments.
int StdioScanWideText::ScanWideTextCountedSecure(const wchar_t* a_text, std::size_t a_count, const wchar_t* a_format, ...)
{
    std::va_list argList;
    va_start(argList, a_format);
    const int result = StdioCommon::ScanWideTextCountedSecure(a_text, a_count, a_format, nullptr, argList);
    va_end(argList);
    return result;
}
