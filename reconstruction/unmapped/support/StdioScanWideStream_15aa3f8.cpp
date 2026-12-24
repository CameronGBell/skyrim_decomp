// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through StdioCommon.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/o2-os.json
// 0x15aa3f8 StdioScanWideStream::ScanWideStreamLocaleList
// CI hash: 0x15aa3f8 ?ScanWideStreamLocaleList@StdioScanWideStream@@SAHPEAUStdioStream@@PEB_WPEAXPEAD@Z
// 0x15aa5cc StdioScanWideStream::ScanWideStandardSecureLocaleList
// CI hash: 0x15aa5cc ?ScanWideStandardSecureLocaleList@StdioScanWideStream@@SAHPEB_WPEAXPEAD@Z
// 0x15aa678 StdioScanWideStream::ScanWideStreamLocale
// CI hash: 0x15aa678 ?ScanWideStreamLocale@StdioScanWideStream@@SAHPEAUStdioStream@@PEB_WPEAXZZ
// 0x15aa748 StdioScanWideStream::ScanWideStreamSecure
// CI hash: 0x15aa748 ?ScanWideStreamSecure@StdioScanWideStream@@SAHPEAUStdioStream@@PEB_WZZ
// 0x15aa7e0 StdioScanWideStream::ScanWideStandard
// CI hash: 0x15aa7e0 ?ScanWideStandard@StdioScanWideStream@@SAHPEB_WZZ
// 0x15aa830 StdioScanWideStream::ScanWideStandardSecureLocale
// CI hash: 0x15aa830 ?ScanWideStandardSecureLocale@StdioScanWideStream@@SAHPEB_WPEAXZZ
// 0x15aa884 StdioScanWideStream::ScanWideStandardSecure
// CI hash: 0x15aa884 ?ScanWideStandardSecure@StdioScanWideStream@@SAHPEB_WZZ
// Adapted bodies: none.
#include "StdioScanWideStream_15aa3f8.h"

// Scans wide input from a stream in the given locale, from an argument list.
int StdioScanWideStream::ScanWideStreamLocaleList(StdioStream* a_stream, const wchar_t* a_format, void* a_locale, std::va_list a_argList)
{
    return StdioCommon::ScanWideStream(a_stream, a_format, a_locale, a_argList);
}

// Scans wide input from standard input with buffer sizes for the text arguments, in the given locale, from an argument list.
int StdioScanWideStream::ScanWideStandardSecureLocaleList(const wchar_t* a_format, void* a_locale, std::va_list a_argList)
{
    return StdioCommon::ScanWideStreamSecure(__acrt_iob_func(0), a_format, a_locale, a_argList);
}

// Scans wide input from a stream in the given locale, from variable arguments.
int StdioScanWideStream::ScanWideStreamLocale(StdioStream* a_stream, const wchar_t* a_format, void* a_locale, ...)
{
    std::va_list argList;
    va_start(argList, a_locale);
    const int result = StdioCommon::ScanWideStream(a_stream, a_format, a_locale, argList);
    va_end(argList);
    return result;
}

// Scans wide input from a stream with buffer sizes for the text arguments, from variable arguments.
int StdioScanWideStream::ScanWideStreamSecure(StdioStream* a_stream, const wchar_t* a_format, ...)
{
    std::va_list argList;
    va_start(argList, a_format);
    const int result = StdioCommon::ScanWideStreamSecure(a_stream, a_format, nullptr, argList);
    va_end(argList);
    return result;
}

// Scans wide input from standard input from variable arguments.
int StdioScanWideStream::ScanWideStandard(const wchar_t* a_format, ...)
{
    std::va_list argList;
    va_start(argList, a_format);
    const int result = StdioCommon::ScanWideStream(__acrt_iob_func(0), a_format, nullptr, argList);
    va_end(argList);
    return result;
}

// Scans wide input from standard input with buffer sizes for the text arguments, in the given locale, from variable arguments.
int StdioScanWideStream::ScanWideStandardSecureLocale(const wchar_t* a_format, void* a_locale, ...)
{
    std::va_list argList;
    va_start(argList, a_locale);
    const int result = StdioCommon::ScanWideStreamSecure(__acrt_iob_func(0), a_format, a_locale, argList);
    va_end(argList);
    return result;
}

// Scans wide input from standard input with buffer sizes for the text arguments, from variable arguments.
int StdioScanWideStream::ScanWideStandardSecure(const wchar_t* a_format, ...)
{
    std::va_list argList;
    va_start(argList, a_format);
    const int result = StdioCommon::ScanWideStreamSecure(__acrt_iob_func(0), a_format, nullptr, argList);
    va_end(argList);
    return result;
}
