// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through StdioCommon.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// StdioFormatWideCopy: GUESS(low); groups wrappers that sit side by side in the image
// StdioFormatWideCopy::FormatWideCountedLocaleList, StdioFormatWideCopy::FormatWideCountedList, StdioFormatWideCopy::FormatWideCountedLocale, StdioFormatWideCopy::FormatWideCounted: GUESS(low); named after what the code does
#pragma once

#include "StdioCommon.h"

// The C runtime's format wrappers of one kind.
class StdioFormatWideCopy
{
public:
    // Formats wide text into a buffer of a given size in the given locale, from an argument list; -1 on failure.
    static int FormatWideCountedLocaleList(wchar_t* a_buffer, std::size_t a_count, const wchar_t* a_format, void* a_locale, std::va_list a_argList);  // 0x15aab94

    // Formats wide text into a buffer of a given size from an argument list; -1 on failure.
    static int FormatWideCountedList(wchar_t* a_buffer, std::size_t a_count, const wchar_t* a_format, std::va_list a_argList);  // 0x15aacac

    // Formats wide text into a buffer of a given size in the given locale, from variable arguments; -1 on failure.
    static int FormatWideCountedLocale(wchar_t* a_buffer, std::size_t a_count, const wchar_t* a_format, void* a_locale, ...);  // 0x15ab26c

    // Formats wide text into a buffer of a given size from variable arguments; -1 on failure.
    static int FormatWideCounted(wchar_t* a_buffer, std::size_t a_count, const wchar_t* a_format, ...);  // 0x15ab2c0
};
