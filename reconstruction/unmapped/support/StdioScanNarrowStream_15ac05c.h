// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through StdioCommon.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// StdioScanNarrowStream: GUESS(low); groups wrappers that sit side by side in the image
// StdioScanNarrowStream::ScanStreamLocaleList, StdioScanNarrowStream::ScanStreamLocale, StdioScanNarrowStream::ScanStreamSecure, StdioScanNarrowStream::ScanStandardSecureLocale, StdioScanNarrowStream::ScanStandardSecure: GUESS(low); named after what the code does
#pragma once

#include "StdioCommon.h"

// The C runtime's scan wrappers of one kind.
class StdioScanNarrowStream
{
public:
    // Scans input from a stream in the given locale, from an argument list.
    static int ScanStreamLocaleList(StdioStream* a_stream, const char* a_format, void* a_locale, std::va_list a_argList);  // 0x15ac05c

    // Scans input from a stream in the given locale, from variable arguments.
    static int ScanStreamLocale(StdioStream* a_stream, const char* a_format, void* a_locale, ...);  // 0x15ac2dc

    // Scans input from a stream with buffer sizes for the text arguments, from variable arguments.
    static int ScanStreamSecure(StdioStream* a_stream, const char* a_format, ...);  // 0x15ac3ac

    // Scans input from standard input with buffer sizes for the text arguments, in the given locale, from variable arguments.
    static int ScanStandardSecureLocale(const char* a_format, void* a_locale, ...);  // 0x15ac494

    // Scans input from standard input with buffer sizes for the text arguments, from variable arguments.
    static int ScanStandardSecure(const char* a_format, ...);  // 0x15ac4e8
};
