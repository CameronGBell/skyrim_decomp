// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through StdioCommon.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// StdioPrintWide: GUESS(low); groups wrappers that sit side by side in the image
// StdioPrintWide::PrintWideStreamLocaleList, StdioPrintWide::PrintWideStreamCheckedLocaleList, StdioPrintWide::PrintWideStreamPositionalLocaleList, StdioPrintWide::PrintWideStandardLocaleList, StdioPrintWide::PrintWideStandardList: GUESS(low); named after what the code does
// StdioPrintWide::PrintWideStandardCheckedLocaleList, StdioPrintWide::PrintWideStandardCheckedList, StdioPrintWide::PrintWideStandardPositionalLocaleList, StdioPrintWide::PrintWideStandardPositionalList, StdioPrintWide::PrintWideStreamLocale: GUESS(low); named after what the code does
// StdioPrintWide::PrintWideStreamCheckedLocale, StdioPrintWide::PrintWideStreamPositionalLocale, StdioPrintWide::PrintWideStandardLocale, StdioPrintWide::PrintWideStandard, StdioPrintWide::PrintWideStandardCheckedLocale: GUESS(low); named after what the code does
// StdioPrintWide::PrintWideStandardChecked, StdioPrintWide::PrintWideStandardPositionalLocale, StdioPrintWide::PrintWideStandardPositional: GUESS(low); named after what the code does
#pragma once

#include "StdioCommon.h"

// The C runtime's print wrappers of one kind.
class StdioPrintWide
{
public:
    // Prints wide text to a stream in the given locale, from an argument list.
    static int PrintWideStreamLocaleList(StdioStream* a_stream, const wchar_t* a_format, void* a_locale, std::va_list a_argList);  // 0x15a9ca8

    // Prints wide text to a stream with parameter checks, in the given locale, from an argument list.
    static int PrintWideStreamCheckedLocaleList(StdioStream* a_stream, const wchar_t* a_format, void* a_locale, std::va_list a_argList);  // 0x15a9d3c

    // Prints wide text to a stream with positional arguments, in the given locale, from an argument list.
    static int PrintWideStreamPositionalLocaleList(StdioStream* a_stream, const wchar_t* a_format, void* a_locale, std::va_list a_argList);  // 0x15a9dd0

    // Prints wide text to standard output in the given locale, from an argument list.
    static int PrintWideStandardLocaleList(const wchar_t* a_format, void* a_locale, std::va_list a_argList);  // 0x15a9e64

    // Prints wide text to standard output from an argument list.
    static int PrintWideStandardList(const wchar_t* a_format, std::va_list a_argList);  // 0x15a9ec0

    // Prints wide text to standard output with parameter checks, in the given locale, from an argument list.
    static int PrintWideStandardCheckedLocaleList(const wchar_t* a_format, void* a_locale, std::va_list a_argList);  // 0x15a9f10

    // Prints wide text to standard output with parameter checks, from an argument list.
    static int PrintWideStandardCheckedList(const wchar_t* a_format, std::va_list a_argList);  // 0x15a9f6c

    // Prints wide text to standard output with positional arguments, in the given locale, from an argument list.
    static int PrintWideStandardPositionalLocaleList(const wchar_t* a_format, void* a_locale, std::va_list a_argList);  // 0x15a9fbc

    // Prints wide text to standard output with positional arguments, from an argument list.
    static int PrintWideStandardPositionalList(const wchar_t* a_format, std::va_list a_argList);  // 0x15aa018

    // Prints wide text to a stream in the given locale, from variable arguments.
    static int PrintWideStreamLocale(StdioStream* a_stream, const wchar_t* a_format, void* a_locale, ...);  // 0x15aa068

    // Prints wide text to a stream with parameter checks, in the given locale, from variable arguments.
    static int PrintWideStreamCheckedLocale(StdioStream* a_stream, const wchar_t* a_format, void* a_locale, ...);  // 0x15aa0f0

    // Prints wide text to a stream with positional arguments, in the given locale, from variable arguments.
    static int PrintWideStreamPositionalLocale(StdioStream* a_stream, const wchar_t* a_format, void* a_locale, ...);  // 0x15aa178

    // Prints wide text to standard output in the given locale, from variable arguments.
    static int PrintWideStandardLocale(const wchar_t* a_format, void* a_locale, ...);  // 0x15aa200

    // Prints wide text to standard output from variable arguments.
    static int PrintWideStandard(const wchar_t* a_format, ...);  // 0x15aa254

    // Prints wide text to standard output with parameter checks, in the given locale, from variable arguments.
    static int PrintWideStandardCheckedLocale(const wchar_t* a_format, void* a_locale, ...);  // 0x15aa2a8

    // Prints wide text to standard output with parameter checks, from variable arguments.
    static int PrintWideStandardChecked(const wchar_t* a_format, ...);  // 0x15aa2fc

    // Prints wide text to standard output with positional arguments, in the given locale, from variable arguments.
    static int PrintWideStandardPositionalLocale(const wchar_t* a_format, void* a_locale, ...);  // 0x15aa350

    // Prints wide text to standard output with positional arguments, from variable arguments.
    static int PrintWideStandardPositional(const wchar_t* a_format, ...);  // 0x15aa3a4
};
