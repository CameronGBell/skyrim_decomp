// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through StdioCommon.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// StdioScanWideStream: GUESS(low); groups wrappers that sit side by side in the image
// StdioScanWideStream::ScanWideStreamLocaleList, StdioScanWideStream::ScanWideStandardSecureLocaleList, StdioScanWideStream::ScanWideStreamLocale, StdioScanWideStream::ScanWideStreamSecure, StdioScanWideStream::ScanWideStandard: GUESS(low); named after what the code does
// StdioScanWideStream::ScanWideStandardSecureLocale, StdioScanWideStream::ScanWideStandardSecure: GUESS(low); named after what the code does
#pragma once

#include "StdioCommon.h"

// The C runtime's scan wrappers of one kind.
class StdioScanWideStream
{
public:
    // Scans wide input from a stream in the given locale, from an argument list.
    static int ScanWideStreamLocaleList(StdioStream* a_stream, const wchar_t* a_format, void* a_locale, std::va_list a_argList);  // 0x15aa3f8

    // Scans wide input from standard input with buffer sizes for the text arguments, in the given locale, from an argument list.
    static int ScanWideStandardSecureLocaleList(const wchar_t* a_format, void* a_locale, std::va_list a_argList);  // 0x15aa5cc

    // Scans wide input from a stream in the given locale, from variable arguments.
    static int ScanWideStreamLocale(StdioStream* a_stream, const wchar_t* a_format, void* a_locale, ...);  // 0x15aa678

    // Scans wide input from a stream with buffer sizes for the text arguments, from variable arguments.
    static int ScanWideStreamSecure(StdioStream* a_stream, const wchar_t* a_format, ...);  // 0x15aa748

    // Scans wide input from standard input from variable arguments.
    static int ScanWideStandard(const wchar_t* a_format, ...);  // 0x15aa7e0

    // Scans wide input from standard input with buffer sizes for the text arguments, in the given locale, from variable arguments.
    static int ScanWideStandardSecureLocale(const wchar_t* a_format, void* a_locale, ...);  // 0x15aa830

    // Scans wide input from standard input with buffer sizes for the text arguments, from variable arguments.
    static int ScanWideStandardSecure(const wchar_t* a_format, ...);  // 0x15aa884
};
