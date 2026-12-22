// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through StdioCommon.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/o2-os.json
// 0x15a9ca8 StdioPrintWide::PrintWideStreamLocaleList
// CI hash: 0x15a9ca8 ?PrintWideStreamLocaleList@StdioPrintWide@@SAHPEAUStdioStream@@PEB_WPEAXPEAD@Z
// 0x15a9d3c StdioPrintWide::PrintWideStreamCheckedLocaleList
// CI hash: 0x15a9d3c ?PrintWideStreamCheckedLocaleList@StdioPrintWide@@SAHPEAUStdioStream@@PEB_WPEAXPEAD@Z
// 0x15a9dd0 StdioPrintWide::PrintWideStreamPositionalLocaleList
// CI hash: 0x15a9dd0 ?PrintWideStreamPositionalLocaleList@StdioPrintWide@@SAHPEAUStdioStream@@PEB_WPEAXPEAD@Z
// 0x15a9e64 StdioPrintWide::PrintWideStandardLocaleList
// CI hash: 0x15a9e64 ?PrintWideStandardLocaleList@StdioPrintWide@@SAHPEB_WPEAXPEAD@Z
// 0x15a9ec0 StdioPrintWide::PrintWideStandardList
// CI hash: 0x15a9ec0 ?PrintWideStandardList@StdioPrintWide@@SAHPEB_WPEAD@Z
// 0x15a9f10 StdioPrintWide::PrintWideStandardCheckedLocaleList
// CI hash: 0x15a9f10 ?PrintWideStandardCheckedLocaleList@StdioPrintWide@@SAHPEB_WPEAXPEAD@Z
// 0x15a9f6c StdioPrintWide::PrintWideStandardCheckedList
// CI hash: 0x15a9f6c ?PrintWideStandardCheckedList@StdioPrintWide@@SAHPEB_WPEAD@Z
// 0x15a9fbc StdioPrintWide::PrintWideStandardPositionalLocaleList
// CI hash: 0x15a9fbc ?PrintWideStandardPositionalLocaleList@StdioPrintWide@@SAHPEB_WPEAXPEAD@Z
// 0x15aa018 StdioPrintWide::PrintWideStandardPositionalList
// CI hash: 0x15aa018 ?PrintWideStandardPositionalList@StdioPrintWide@@SAHPEB_WPEAD@Z
// 0x15aa068 StdioPrintWide::PrintWideStreamLocale
// CI hash: 0x15aa068 ?PrintWideStreamLocale@StdioPrintWide@@SAHPEAUStdioStream@@PEB_WPEAXZZ
// 0x15aa0f0 StdioPrintWide::PrintWideStreamCheckedLocale
// CI hash: 0x15aa0f0 ?PrintWideStreamCheckedLocale@StdioPrintWide@@SAHPEAUStdioStream@@PEB_WPEAXZZ
// 0x15aa178 StdioPrintWide::PrintWideStreamPositionalLocale
// CI hash: 0x15aa178 ?PrintWideStreamPositionalLocale@StdioPrintWide@@SAHPEAUStdioStream@@PEB_WPEAXZZ
// 0x15aa200 StdioPrintWide::PrintWideStandardLocale
// CI hash: 0x15aa200 ?PrintWideStandardLocale@StdioPrintWide@@SAHPEB_WPEAXZZ
// 0x15aa254 StdioPrintWide::PrintWideStandard
// CI hash: 0x15aa254 ?PrintWideStandard@StdioPrintWide@@SAHPEB_WZZ
// 0x15aa2a8 StdioPrintWide::PrintWideStandardCheckedLocale
// CI hash: 0x15aa2a8 ?PrintWideStandardCheckedLocale@StdioPrintWide@@SAHPEB_WPEAXZZ
// 0x15aa2fc StdioPrintWide::PrintWideStandardChecked
// CI hash: 0x15aa2fc ?PrintWideStandardChecked@StdioPrintWide@@SAHPEB_WZZ
// 0x15aa350 StdioPrintWide::PrintWideStandardPositionalLocale
// CI hash: 0x15aa350 ?PrintWideStandardPositionalLocale@StdioPrintWide@@SAHPEB_WPEAXZZ
// 0x15aa3a4 StdioPrintWide::PrintWideStandardPositional
// CI hash: 0x15aa3a4 ?PrintWideStandardPositional@StdioPrintWide@@SAHPEB_WZZ
// Adapted bodies: none.
#include "StdioPrintWide_15a9ca8.h"

// Prints wide text to a stream in the given locale, from an argument list.
int StdioPrintWide::PrintWideStreamLocaleList(StdioStream* a_stream, const wchar_t* a_format, void* a_locale, std::va_list a_argList)
{
    return StdioCommon::PrintWideStream(a_stream, a_format, a_locale, a_argList);
}

// Prints wide text to a stream with parameter checks, in the given locale, from an argument list.
int StdioPrintWide::PrintWideStreamCheckedLocaleList(StdioStream* a_stream, const wchar_t* a_format, void* a_locale, std::va_list a_argList)
{
    return StdioCommon::PrintWideStreamChecked(a_stream, a_format, a_locale, a_argList);
}

// Prints wide text to a stream with positional arguments, in the given locale, from an argument list.
int StdioPrintWide::PrintWideStreamPositionalLocaleList(StdioStream* a_stream, const wchar_t* a_format, void* a_locale, std::va_list a_argList)
{
    return StdioCommon::PrintWideStreamPositional(a_stream, a_format, a_locale, a_argList);
}

// Prints wide text to standard output in the given locale, from an argument list.
int StdioPrintWide::PrintWideStandardLocaleList(const wchar_t* a_format, void* a_locale, std::va_list a_argList)
{
    return StdioCommon::PrintWideStream(__acrt_iob_func(1), a_format, a_locale, a_argList);
}

// Prints wide text to standard output from an argument list.
int StdioPrintWide::PrintWideStandardList(const wchar_t* a_format, std::va_list a_argList)
{
    return StdioCommon::PrintWideStream(__acrt_iob_func(1), a_format, nullptr, a_argList);
}

// Prints wide text to standard output with parameter checks, in the given locale, from an argument list.
int StdioPrintWide::PrintWideStandardCheckedLocaleList(const wchar_t* a_format, void* a_locale, std::va_list a_argList)
{
    return StdioCommon::PrintWideStreamChecked(__acrt_iob_func(1), a_format, a_locale, a_argList);
}

// Prints wide text to standard output with parameter checks, from an argument list.
int StdioPrintWide::PrintWideStandardCheckedList(const wchar_t* a_format, std::va_list a_argList)
{
    return StdioCommon::PrintWideStreamChecked(__acrt_iob_func(1), a_format, nullptr, a_argList);
}

// Prints wide text to standard output with positional arguments, in the given locale, from an argument list.
int StdioPrintWide::PrintWideStandardPositionalLocaleList(const wchar_t* a_format, void* a_locale, std::va_list a_argList)
{
    return StdioCommon::PrintWideStreamPositional(__acrt_iob_func(1), a_format, a_locale, a_argList);
}

// Prints wide text to standard output with positional arguments, from an argument list.
int StdioPrintWide::PrintWideStandardPositionalList(const wchar_t* a_format, std::va_list a_argList)
{
    return StdioCommon::PrintWideStreamPositional(__acrt_iob_func(1), a_format, nullptr, a_argList);
}

// Prints wide text to a stream in the given locale, from variable arguments.
int StdioPrintWide::PrintWideStreamLocale(StdioStream* a_stream, const wchar_t* a_format, void* a_locale, ...)
{
    std::va_list argList;
    va_start(argList, a_locale);
    const int result = StdioCommon::PrintWideStream(a_stream, a_format, a_locale, argList);
    va_end(argList);
    return result;
}

// Prints wide text to a stream with parameter checks, in the given locale, from variable arguments.
int StdioPrintWide::PrintWideStreamCheckedLocale(StdioStream* a_stream, const wchar_t* a_format, void* a_locale, ...)
{
    std::va_list argList;
    va_start(argList, a_locale);
    const int result = StdioCommon::PrintWideStreamChecked(a_stream, a_format, a_locale, argList);
    va_end(argList);
    return result;
}

// Prints wide text to a stream with positional arguments, in the given locale, from variable arguments.
int StdioPrintWide::PrintWideStreamPositionalLocale(StdioStream* a_stream, const wchar_t* a_format, void* a_locale, ...)
{
    std::va_list argList;
    va_start(argList, a_locale);
    const int result = StdioCommon::PrintWideStreamPositional(a_stream, a_format, a_locale, argList);
    va_end(argList);
    return result;
}

// Prints wide text to standard output in the given locale, from variable arguments.
int StdioPrintWide::PrintWideStandardLocale(const wchar_t* a_format, void* a_locale, ...)
{
    std::va_list argList;
    va_start(argList, a_locale);
    const int result = StdioCommon::PrintWideStream(__acrt_iob_func(1), a_format, a_locale, argList);
    va_end(argList);
    return result;
}

// Prints wide text to standard output from variable arguments.
int StdioPrintWide::PrintWideStandard(const wchar_t* a_format, ...)
{
    std::va_list argList;
    va_start(argList, a_format);
    const int result = StdioCommon::PrintWideStream(__acrt_iob_func(1), a_format, nullptr, argList);
    va_end(argList);
    return result;
}

// Prints wide text to standard output with parameter checks, in the given locale, from variable arguments.
int StdioPrintWide::PrintWideStandardCheckedLocale(const wchar_t* a_format, void* a_locale, ...)
{
    std::va_list argList;
    va_start(argList, a_locale);
    const int result = StdioCommon::PrintWideStreamChecked(__acrt_iob_func(1), a_format, a_locale, argList);
    va_end(argList);
    return result;
}

// Prints wide text to standard output with parameter checks, from variable arguments.
int StdioPrintWide::PrintWideStandardChecked(const wchar_t* a_format, ...)
{
    std::va_list argList;
    va_start(argList, a_format);
    const int result = StdioCommon::PrintWideStreamChecked(__acrt_iob_func(1), a_format, nullptr, argList);
    va_end(argList);
    return result;
}

// Prints wide text to standard output with positional arguments, in the given locale, from variable arguments.
int StdioPrintWide::PrintWideStandardPositionalLocale(const wchar_t* a_format, void* a_locale, ...)
{
    std::va_list argList;
    va_start(argList, a_locale);
    const int result = StdioCommon::PrintWideStreamPositional(__acrt_iob_func(1), a_format, a_locale, argList);
    va_end(argList);
    return result;
}

// Prints wide text to standard output with positional arguments, from variable arguments.
int StdioPrintWide::PrintWideStandardPositional(const wchar_t* a_format, ...)
{
    std::va_list argList;
    va_start(argList, a_format);
    const int result = StdioCommon::PrintWideStreamPositional(__acrt_iob_func(1), a_format, nullptr, argList);
    va_end(argList);
    return result;
}
