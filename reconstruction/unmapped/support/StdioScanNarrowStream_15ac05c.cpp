// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through StdioCommon.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/o2-os.json
// 0x15ac05c StdioScanNarrowStream::ScanStreamLocaleList
// CI hash: 0x15ac05c ?ScanStreamLocaleList@StdioScanNarrowStream@@SAHPEAUStdioStream@@PEBDPEAXPEAD@Z
// 0x15ac2dc StdioScanNarrowStream::ScanStreamLocale
// CI hash: 0x15ac2dc ?ScanStreamLocale@StdioScanNarrowStream@@SAHPEAUStdioStream@@PEBDPEAXZZ
// 0x15ac3ac StdioScanNarrowStream::ScanStreamSecure
// CI hash: 0x15ac3ac ?ScanStreamSecure@StdioScanNarrowStream@@SAHPEAUStdioStream@@PEBDZZ
// 0x15ac494 StdioScanNarrowStream::ScanStandardSecureLocale
// CI hash: 0x15ac494 ?ScanStandardSecureLocale@StdioScanNarrowStream@@SAHPEBDPEAXZZ
// 0x15ac4e8 StdioScanNarrowStream::ScanStandardSecure
// CI hash: 0x15ac4e8 ?ScanStandardSecure@StdioScanNarrowStream@@SAHPEBDZZ
// Adapted bodies: none.
#include "StdioScanNarrowStream_15ac05c.h"

// Scans input from a stream in the given locale, from an argument list.
int StdioScanNarrowStream::ScanStreamLocaleList(StdioStream* a_stream, const char* a_format, void* a_locale, std::va_list a_argList)
{
    return StdioCommon::ScanStream(a_stream, a_format, a_locale, a_argList);
}

// Scans input from a stream in the given locale, from variable arguments.
int StdioScanNarrowStream::ScanStreamLocale(StdioStream* a_stream, const char* a_format, void* a_locale, ...)
{
    std::va_list argList;
    va_start(argList, a_locale);
    const int result = StdioCommon::ScanStream(a_stream, a_format, a_locale, argList);
    va_end(argList);
    return result;
}

// Scans input from a stream with buffer sizes for the text arguments, from variable arguments.
int StdioScanNarrowStream::ScanStreamSecure(StdioStream* a_stream, const char* a_format, ...)
{
    std::va_list argList;
    va_start(argList, a_format);
    const int result = StdioCommon::ScanStreamSecure(a_stream, a_format, nullptr, argList);
    va_end(argList);
    return result;
}

// Scans input from standard input with buffer sizes for the text arguments, in the given locale, from variable arguments.
int StdioScanNarrowStream::ScanStandardSecureLocale(const char* a_format, void* a_locale, ...)
{
    std::va_list argList;
    va_start(argList, a_locale);
    const int result = StdioCommon::ScanStreamSecure(__acrt_iob_func(0), a_format, a_locale, argList);
    va_end(argList);
    return result;
}

// Scans input from standard input with buffer sizes for the text arguments, from variable arguments.
int StdioScanNarrowStream::ScanStandardSecure(const char* a_format, ...)
{
    std::va_list argList;
    va_start(argList, a_format);
    const int result = StdioCommon::ScanStreamSecure(__acrt_iob_func(0), a_format, nullptr, argList);
    va_end(argList);
    return result;
}
