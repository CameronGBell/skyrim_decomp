// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through StdioCommon.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// StdioScanWideText: GUESS(low); groups wrappers that sit side by side in the image
// StdioScanWideText::ScanWideTextSecureLocaleList, StdioScanWideText::ScanWideTextCountedLocaleList, StdioScanWideText::ScanWideTextCountedSecureLocaleList, StdioScanWideText::ScanWideTextCountedLocale, StdioScanWideText::ScanWideTextCountedSecureLocale: GUESS(low); named after what the code does
// StdioScanWideText::ScanWideTextCountedSecure: GUESS(low); named after what the code does
#pragma once

#include "StdioCommon.h"

// The C runtime's scan wrappers of one kind.
class StdioScanWideText
{
public:
    // Scans wide input from a text with buffer sizes for the text arguments, in the given locale, from an argument list.
    static int ScanWideTextSecureLocaleList(const wchar_t* a_text, const wchar_t* a_format, void* a_locale, std::va_list a_argList);  // 0x15ab61c

    // Scans wide input from at most a given number of characters of a text in the given locale, from an argument list.
    static int ScanWideTextCountedLocaleList(const wchar_t* a_text, std::size_t a_count, const wchar_t* a_format, void* a_locale, std::va_list a_argList);  // 0x15ab6c8

    // Scans wide input from at most a given number of characters of a text with buffer sizes for the text arguments, in the given locale, from an argument list.
    static int ScanWideTextCountedSecureLocaleList(const wchar_t* a_text, std::size_t a_count, const wchar_t* a_format, void* a_locale, std::va_list a_argList);  // 0x15ab724

    // Scans wide input from at most a given number of characters of a text in the given locale, from variable arguments.
    static int ScanWideTextCountedLocale(const wchar_t* a_text, std::size_t a_count, const wchar_t* a_format, void* a_locale, ...);  // 0x15ab86c

    // Scans wide input from at most a given number of characters of a text with buffer sizes for the text arguments, in the given locale, from variable arguments.
    static int ScanWideTextCountedSecureLocale(const wchar_t* a_text, std::size_t a_count, const wchar_t* a_format, void* a_locale, ...);  // 0x15ab904

    // Scans wide input from at most a given number of characters of a text with buffer sizes for the text arguments, from variable arguments.
    static int ScanWideTextCountedSecure(const wchar_t* a_text, std::size_t a_count, const wchar_t* a_format, ...);  // 0x15ab954
};
