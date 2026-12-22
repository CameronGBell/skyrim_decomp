// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through StdioCommon.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// StdioPrintNarrow: GUESS(low); groups wrappers that sit side by side in the image
// StdioPrintNarrow::PrintStreamLocaleList, StdioPrintNarrow::PrintStreamCheckedLocaleList, StdioPrintNarrow::PrintStreamPositionalLocaleList, StdioPrintNarrow::PrintStandardLocaleList, StdioPrintNarrow::PrintStandardList: GUESS(low); named after what the code does
// StdioPrintNarrow::PrintStandardCheckedLocaleList, StdioPrintNarrow::PrintStandardCheckedList, StdioPrintNarrow::PrintStandardPositionalLocaleList, StdioPrintNarrow::PrintStandardPositionalList, StdioPrintNarrow::PrintStreamLocale: GUESS(low); named after what the code does
// StdioPrintNarrow::PrintStreamCheckedLocale, StdioPrintNarrow::PrintStreamPositionalLocale, StdioPrintNarrow::PrintStandardLocale, StdioPrintNarrow::PrintStandardCheckedLocale, StdioPrintNarrow::PrintStandardChecked: GUESS(low); named after what the code does
// StdioPrintNarrow::PrintStandardPositionalLocale, StdioPrintNarrow::PrintStandardPositional: GUESS(low); named after what the code does
#pragma once

#include "StdioCommon.h"

// The C runtime's print wrappers of one kind.
class StdioPrintNarrow
{
public:
    // Prints text to a stream in the given locale, from an argument list.
    static int PrintStreamLocaleList(StdioStream* a_stream, const char* a_format, void* a_locale, std::va_list a_argList);  // 0x15ab9a4

    // Prints text to a stream with parameter checks, in the given locale, from an argument list.
    static int PrintStreamCheckedLocaleList(StdioStream* a_stream, const char* a_format, void* a_locale, std::va_list a_argList);  // 0x15aba38

    // Prints text to a stream with positional arguments, in the given locale, from an argument list.
    static int PrintStreamPositionalLocaleList(StdioStream* a_stream, const char* a_format, void* a_locale, std::va_list a_argList);  // 0x15abacc

    // Prints text to standard output in the given locale, from an argument list.
    static int PrintStandardLocaleList(const char* a_format, void* a_locale, std::va_list a_argList);  // 0x15abb60

    // Prints text to standard output from an argument list.
    static int PrintStandardList(const char* a_format, std::va_list a_argList);  // 0x15abbbc

    // Prints text to standard output with parameter checks, in the given locale, from an argument list.
    static int PrintStandardCheckedLocaleList(const char* a_format, void* a_locale, std::va_list a_argList);  // 0x15abc0c

    // Prints text to standard output with parameter checks, from an argument list.
    static int PrintStandardCheckedList(const char* a_format, std::va_list a_argList);  // 0x15abc68

    // Prints text to standard output with positional arguments, in the given locale, from an argument list.
    static int PrintStandardPositionalLocaleList(const char* a_format, void* a_locale, std::va_list a_argList);  // 0x15abcb8

    // Prints text to standard output with positional arguments, from an argument list.
    static int PrintStandardPositionalList(const char* a_format, std::va_list a_argList);  // 0x15abd14

    // Prints text to a stream in the given locale, from variable arguments.
    static int PrintStreamLocale(StdioStream* a_stream, const char* a_format, void* a_locale, ...);  // 0x15abd64

    // Prints text to a stream with parameter checks, in the given locale, from variable arguments.
    static int PrintStreamCheckedLocale(StdioStream* a_stream, const char* a_format, void* a_locale, ...);  // 0x15abda8

    // Prints text to a stream with positional arguments, in the given locale, from variable arguments.
    static int PrintStreamPositionalLocale(StdioStream* a_stream, const char* a_format, void* a_locale, ...);  // 0x15abe30

    // Prints text to standard output in the given locale, from variable arguments.
    static int PrintStandardLocale(const char* a_format, void* a_locale, ...);  // 0x15abeb8

    // Prints text to standard output with parameter checks, in the given locale, from variable arguments.
    static int PrintStandardCheckedLocale(const char* a_format, void* a_locale, ...);  // 0x15abf0c

    // Prints text to standard output with parameter checks, from variable arguments.
    static int PrintStandardChecked(const char* a_format, ...);  // 0x15abf60

    // Prints text to standard output with positional arguments, in the given locale, from variable arguments.
    static int PrintStandardPositionalLocale(const char* a_format, void* a_locale, ...);  // 0x15abfb4

    // Prints text to standard output with positional arguments, from variable arguments.
    static int PrintStandardPositional(const char* a_format, ...);  // 0x15ac008
};
