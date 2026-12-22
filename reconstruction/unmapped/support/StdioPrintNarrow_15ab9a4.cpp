// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through StdioCommon.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/o2-os.json
// 0x15ab9a4 StdioPrintNarrow::PrintStreamLocaleList
// CI hash: 0x15ab9a4 ?PrintStreamLocaleList@StdioPrintNarrow@@SAHPEAUStdioStream@@PEBDPEAXPEAD@Z
// 0x15aba38 StdioPrintNarrow::PrintStreamCheckedLocaleList
// CI hash: 0x15aba38 ?PrintStreamCheckedLocaleList@StdioPrintNarrow@@SAHPEAUStdioStream@@PEBDPEAXPEAD@Z
// 0x15abacc StdioPrintNarrow::PrintStreamPositionalLocaleList
// CI hash: 0x15abacc ?PrintStreamPositionalLocaleList@StdioPrintNarrow@@SAHPEAUStdioStream@@PEBDPEAXPEAD@Z
// 0x15abb60 StdioPrintNarrow::PrintStandardLocaleList
// CI hash: 0x15abb60 ?PrintStandardLocaleList@StdioPrintNarrow@@SAHPEBDPEAXPEAD@Z
// 0x15abbbc StdioPrintNarrow::PrintStandardList
// CI hash: 0x15abbbc ?PrintStandardList@StdioPrintNarrow@@SAHPEBDPEAD@Z
// 0x15abc0c StdioPrintNarrow::PrintStandardCheckedLocaleList
// CI hash: 0x15abc0c ?PrintStandardCheckedLocaleList@StdioPrintNarrow@@SAHPEBDPEAXPEAD@Z
// 0x15abc68 StdioPrintNarrow::PrintStandardCheckedList
// CI hash: 0x15abc68 ?PrintStandardCheckedList@StdioPrintNarrow@@SAHPEBDPEAD@Z
// 0x15abcb8 StdioPrintNarrow::PrintStandardPositionalLocaleList
// CI hash: 0x15abcb8 ?PrintStandardPositionalLocaleList@StdioPrintNarrow@@SAHPEBDPEAXPEAD@Z
// 0x15abd14 StdioPrintNarrow::PrintStandardPositionalList
// CI hash: 0x15abd14 ?PrintStandardPositionalList@StdioPrintNarrow@@SAHPEBDPEAD@Z
// 0x15abd64 StdioPrintNarrow::PrintStreamLocale
// CI hash: 0x15abd64 ?PrintStreamLocale@StdioPrintNarrow@@SAHPEAUStdioStream@@PEBDPEAXZZ
// 0x15abda8 StdioPrintNarrow::PrintStreamCheckedLocale
// CI hash: 0x15abda8 ?PrintStreamCheckedLocale@StdioPrintNarrow@@SAHPEAUStdioStream@@PEBDPEAXZZ
// 0x15abe30 StdioPrintNarrow::PrintStreamPositionalLocale
// CI hash: 0x15abe30 ?PrintStreamPositionalLocale@StdioPrintNarrow@@SAHPEAUStdioStream@@PEBDPEAXZZ
// 0x15abeb8 StdioPrintNarrow::PrintStandardLocale
// CI hash: 0x15abeb8 ?PrintStandardLocale@StdioPrintNarrow@@SAHPEBDPEAXZZ
// 0x15abf0c StdioPrintNarrow::PrintStandardCheckedLocale
// CI hash: 0x15abf0c ?PrintStandardCheckedLocale@StdioPrintNarrow@@SAHPEBDPEAXZZ
// 0x15abf60 StdioPrintNarrow::PrintStandardChecked
// CI hash: 0x15abf60 ?PrintStandardChecked@StdioPrintNarrow@@SAHPEBDZZ
// 0x15abfb4 StdioPrintNarrow::PrintStandardPositionalLocale
// CI hash: 0x15abfb4 ?PrintStandardPositionalLocale@StdioPrintNarrow@@SAHPEBDPEAXZZ
// 0x15ac008 StdioPrintNarrow::PrintStandardPositional
// CI hash: 0x15ac008 ?PrintStandardPositional@StdioPrintNarrow@@SAHPEBDZZ
// Adapted bodies: none.
#include "StdioPrintNarrow_15ab9a4.h"

// Prints text to a stream in the given locale, from an argument list.
int StdioPrintNarrow::PrintStreamLocaleList(StdioStream* a_stream, const char* a_format, void* a_locale, std::va_list a_argList)
{
    return StdioCommon::PrintStream(a_stream, a_format, a_locale, a_argList);
}

// Prints text to a stream with parameter checks, in the given locale, from an argument list.
int StdioPrintNarrow::PrintStreamCheckedLocaleList(StdioStream* a_stream, const char* a_format, void* a_locale, std::va_list a_argList)
{
    return StdioCommon::PrintStreamChecked(a_stream, a_format, a_locale, a_argList);
}

// Prints text to a stream with positional arguments, in the given locale, from an argument list.
int StdioPrintNarrow::PrintStreamPositionalLocaleList(StdioStream* a_stream, const char* a_format, void* a_locale, std::va_list a_argList)
{
    return StdioCommon::PrintStreamPositional(a_stream, a_format, a_locale, a_argList);
}

// Prints text to standard output in the given locale, from an argument list.
int StdioPrintNarrow::PrintStandardLocaleList(const char* a_format, void* a_locale, std::va_list a_argList)
{
    return StdioCommon::PrintStream(__acrt_iob_func(1), a_format, a_locale, a_argList);
}

// Prints text to standard output from an argument list.
int StdioPrintNarrow::PrintStandardList(const char* a_format, std::va_list a_argList)
{
    return StdioCommon::PrintStream(__acrt_iob_func(1), a_format, nullptr, a_argList);
}

// Prints text to standard output with parameter checks, in the given locale, from an argument list.
int StdioPrintNarrow::PrintStandardCheckedLocaleList(const char* a_format, void* a_locale, std::va_list a_argList)
{
    return StdioCommon::PrintStreamChecked(__acrt_iob_func(1), a_format, a_locale, a_argList);
}

// Prints text to standard output with parameter checks, from an argument list.
int StdioPrintNarrow::PrintStandardCheckedList(const char* a_format, std::va_list a_argList)
{
    return StdioCommon::PrintStreamChecked(__acrt_iob_func(1), a_format, nullptr, a_argList);
}

// Prints text to standard output with positional arguments, in the given locale, from an argument list.
int StdioPrintNarrow::PrintStandardPositionalLocaleList(const char* a_format, void* a_locale, std::va_list a_argList)
{
    return StdioCommon::PrintStreamPositional(__acrt_iob_func(1), a_format, a_locale, a_argList);
}

// Prints text to standard output with positional arguments, from an argument list.
int StdioPrintNarrow::PrintStandardPositionalList(const char* a_format, std::va_list a_argList)
{
    return StdioCommon::PrintStreamPositional(__acrt_iob_func(1), a_format, nullptr, a_argList);
}

// Prints text to a stream in the given locale, from variable arguments.
int StdioPrintNarrow::PrintStreamLocale(StdioStream* a_stream, const char* a_format, void* a_locale, ...)
{
    std::va_list argList;
    va_start(argList, a_locale);
    const int result = StdioCommon::PrintStream(a_stream, a_format, a_locale, argList);
    va_end(argList);
    return result;
}

// Prints text to a stream with parameter checks, in the given locale, from variable arguments.
int StdioPrintNarrow::PrintStreamCheckedLocale(StdioStream* a_stream, const char* a_format, void* a_locale, ...)
{
    std::va_list argList;
    va_start(argList, a_locale);
    const int result = StdioCommon::PrintStreamChecked(a_stream, a_format, a_locale, argList);
    va_end(argList);
    return result;
}

// Prints text to a stream with positional arguments, in the given locale, from variable arguments.
int StdioPrintNarrow::PrintStreamPositionalLocale(StdioStream* a_stream, const char* a_format, void* a_locale, ...)
{
    std::va_list argList;
    va_start(argList, a_locale);
    const int result = StdioCommon::PrintStreamPositional(a_stream, a_format, a_locale, argList);
    va_end(argList);
    return result;
}

// Prints text to standard output in the given locale, from variable arguments.
int StdioPrintNarrow::PrintStandardLocale(const char* a_format, void* a_locale, ...)
{
    std::va_list argList;
    va_start(argList, a_locale);
    const int result = StdioCommon::PrintStream(__acrt_iob_func(1), a_format, a_locale, argList);
    va_end(argList);
    return result;
}

// Prints text to standard output with parameter checks, in the given locale, from variable arguments.
int StdioPrintNarrow::PrintStandardCheckedLocale(const char* a_format, void* a_locale, ...)
{
    std::va_list argList;
    va_start(argList, a_locale);
    const int result = StdioCommon::PrintStreamChecked(__acrt_iob_func(1), a_format, a_locale, argList);
    va_end(argList);
    return result;
}

// Prints text to standard output with parameter checks, from variable arguments.
int StdioPrintNarrow::PrintStandardChecked(const char* a_format, ...)
{
    std::va_list argList;
    va_start(argList, a_format);
    const int result = StdioCommon::PrintStreamChecked(__acrt_iob_func(1), a_format, nullptr, argList);
    va_end(argList);
    return result;
}

// Prints text to standard output with positional arguments, in the given locale, from variable arguments.
int StdioPrintNarrow::PrintStandardPositionalLocale(const char* a_format, void* a_locale, ...)
{
    std::va_list argList;
    va_start(argList, a_locale);
    const int result = StdioCommon::PrintStreamPositional(__acrt_iob_func(1), a_format, a_locale, argList);
    va_end(argList);
    return result;
}

// Prints text to standard output with positional arguments, from variable arguments.
int StdioPrintNarrow::PrintStandardPositional(const char* a_format, ...)
{
    std::va_list argList;
    va_start(argList, a_format);
    const int result = StdioCommon::PrintStreamPositional(__acrt_iob_func(1), a_format, nullptr, argList);
    va_end(argList);
    return result;
}
