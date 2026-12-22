// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, the C runtime functions the image imports).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Adapted bodies: none.
// StdioCommon: GUESS(low) STANDIN; holds the option values and the inline list versions
// StdioCommon::FormatCounted, StdioCommon::FormatCountedChecked, StdioCommon::FormatCountedLegacy, StdioCommon::FormatCountedPositional, StdioCommon::FormatTruncatedChecked, StdioCommon::FormatUnboundedLegacy: GUESS(low); the inline list versions the wrappers sit on
// StdioCommon::FormatWideCounted, StdioCommon::FormatWideCountedChecked, StdioCommon::FormatWideCountedLegacy, StdioCommon::FormatWideCountedPositional, StdioCommon::FormatWideTruncatedChecked, StdioCommon::FormatWideUnbounded: GUESS(low); the inline list versions the wrappers sit on
// StdioCommon::PrintStream, StdioCommon::PrintStreamChecked, StdioCommon::PrintStreamPositional, StdioCommon::PrintWideStream, StdioCommon::PrintWideStreamChecked, StdioCommon::PrintWideStreamPositional: GUESS(low); the inline list versions the wrappers sit on
// StdioCommon::ScanStream, StdioCommon::ScanStreamSecure, StdioCommon::ScanTextSecure, StdioCommon::ScanWideStream, StdioCommon::ScanWideStreamSecure, StdioCommon::ScanWideTextCounted: GUESS(low); the inline list versions the wrappers sit on
// StdioCommon::ScanWideTextCountedSecure, StdioCommon::ScanWideTextSecure: GUESS(low); the inline list versions the wrappers sit on
// StdioStream: STANDIN GUESS(low); the runtime's stream object, only passed on by pointer
// kLegacyVsprintfNullTermination, kStandardSnprintfBehavior, kScanfSecureCrt: GUESS(medium); named after the runtime options of these values in its public headers
// __stdio_common_vfprintf, __stdio_common_vfprintf_s, __stdio_common_vfprintf_p: CRASHLOGGER_PDB(59818@2026.10.24); imported by the image, as its thunks are named
// __stdio_common_vfwprintf, __stdio_common_vfwprintf_s, __stdio_common_vfwprintf_p: CRASHLOGGER_PDB(59818@2026.10.24); imported by the image, as its thunks are named
// __stdio_common_vsprintf, __stdio_common_vsprintf_s, __stdio_common_vsprintf_p, __stdio_common_vsnprintf_s: CRASHLOGGER_PDB(59818@2026.10.24); imported by the image, as its thunks are named
// __stdio_common_vswprintf, __stdio_common_vswprintf_s, __stdio_common_vswprintf_p, __stdio_common_vsnwprintf_s: CRASHLOGGER_PDB(59818@2026.10.24); imported by the image, as its thunks are named
// __stdio_common_vfscanf, __stdio_common_vfwscanf, __stdio_common_vsscanf, __stdio_common_vswscanf: CRASHLOGGER_PDB(59818@2026.10.24); imported by the image, as its thunks are named
// __acrt_iob_func: CRASHLOGGER_PDB(59818@2026.10.24); imported by the image, as its thunk is named
// __local_stdio_printf_options, __local_stdio_scanf_options: GUESS(high); the runtime's inline functions behind the option words
#pragma once

#include <cstdarg>
#include <cstddef>
#include <cstdint>

struct StdioStream;

// The runtime's common print and scan functions. They are called through import thunks, so they are declared here
// and not taken from the runtime's own header, which marks them as DLL imports.
extern "C" {
std::uint64_t* __cdecl __local_stdio_printf_options();
std::uint64_t* __cdecl __local_stdio_scanf_options();
StdioStream* __cdecl __acrt_iob_func(unsigned a_index);
int __cdecl __stdio_common_vfprintf(std::uint64_t a_options, StdioStream* a_stream, const char* a_format, void* a_locale, std::va_list a_argList);
int __cdecl __stdio_common_vfprintf_s(std::uint64_t a_options, StdioStream* a_stream, const char* a_format, void* a_locale, std::va_list a_argList);
int __cdecl __stdio_common_vfprintf_p(std::uint64_t a_options, StdioStream* a_stream, const char* a_format, void* a_locale, std::va_list a_argList);
int __cdecl __stdio_common_vfscanf(std::uint64_t a_options, StdioStream* a_stream, const char* a_format, void* a_locale, std::va_list a_argList);
int __cdecl __stdio_common_vfwprintf(std::uint64_t a_options, StdioStream* a_stream, const wchar_t* a_format, void* a_locale, std::va_list a_argList);
int __cdecl __stdio_common_vfwprintf_s(std::uint64_t a_options, StdioStream* a_stream, const wchar_t* a_format, void* a_locale, std::va_list a_argList);
int __cdecl __stdio_common_vfwprintf_p(std::uint64_t a_options, StdioStream* a_stream, const wchar_t* a_format, void* a_locale, std::va_list a_argList);
int __cdecl __stdio_common_vfwscanf(std::uint64_t a_options, StdioStream* a_stream, const wchar_t* a_format, void* a_locale, std::va_list a_argList);
int __cdecl __stdio_common_vsprintf(std::uint64_t a_options, char* a_buffer, std::size_t a_bufferCount, const char* a_format, void* a_locale, std::va_list a_argList);
int __cdecl __stdio_common_vsprintf_s(std::uint64_t a_options, char* a_buffer, std::size_t a_bufferCount, const char* a_format, void* a_locale, std::va_list a_argList);
int __cdecl __stdio_common_vsprintf_p(std::uint64_t a_options, char* a_buffer, std::size_t a_bufferCount, const char* a_format, void* a_locale, std::va_list a_argList);
int __cdecl __stdio_common_vswprintf(std::uint64_t a_options, wchar_t* a_buffer, std::size_t a_bufferCount, const wchar_t* a_format, void* a_locale, std::va_list a_argList);
int __cdecl __stdio_common_vswprintf_s(std::uint64_t a_options, wchar_t* a_buffer, std::size_t a_bufferCount, const wchar_t* a_format, void* a_locale, std::va_list a_argList);
int __cdecl __stdio_common_vswprintf_p(std::uint64_t a_options, wchar_t* a_buffer, std::size_t a_bufferCount, const wchar_t* a_format, void* a_locale, std::va_list a_argList);
int __cdecl __stdio_common_vsnprintf_s(std::uint64_t a_options, char* a_buffer, std::size_t a_bufferCount, std::size_t a_maxCount, const char* a_format, void* a_locale, std::va_list a_argList);
int __cdecl __stdio_common_vsnwprintf_s(std::uint64_t a_options, wchar_t* a_buffer, std::size_t a_bufferCount, std::size_t a_maxCount, const wchar_t* a_format, void* a_locale, std::va_list a_argList);
int __cdecl __stdio_common_vsscanf(std::uint64_t a_options, const char* a_text, std::size_t a_textCount, const char* a_format, void* a_locale, std::va_list a_argList);
int __cdecl __stdio_common_vswscanf(std::uint64_t a_options, const wchar_t* a_text, std::size_t a_textCount, const wchar_t* a_format, void* a_locale, std::va_list a_argList);
}

// The option bits the wrappers add to the runtime's own option word, and the inline functions they share. Each of
// these takes an argument list and a locale; a null locale means the current one.
struct StdioCommon
{
    static constexpr std::uint64_t kLegacyVsprintfNullTermination = 1;
    static constexpr std::uint64_t kStandardSnprintfBehavior = 2;
    static constexpr std::uint64_t kScanfSecureCrt = 1;

    // Formats text into a buffer of a given size in the given locale, from an argument list; -1 on failure.
    static int FormatCounted(char* a_buffer, std::size_t a_count, const char* a_format, void* a_locale, std::va_list a_argList)
    {
        const int result = __stdio_common_vsprintf(*__local_stdio_printf_options(), a_buffer, a_count, a_format, a_locale, a_argList);
        return result < 0 ? -1 : result;
    }

    // Formats text into a buffer of a given size with parameter checks, in the given locale, from an argument list; -1 on failure.
    static int FormatCountedChecked(char* a_buffer, std::size_t a_count, const char* a_format, void* a_locale, std::va_list a_argList)
    {
        const int result = __stdio_common_vsprintf_s(*__local_stdio_printf_options(), a_buffer, a_count, a_format, a_locale, a_argList);
        return result < 0 ? -1 : result;
    }

    // Formats text into a buffer of a given size with the older termination rules, in the given locale, from an argument list; -1 on failure.
    static int FormatCountedLegacy(char* a_buffer, std::size_t a_count, const char* a_format, void* a_locale, std::va_list a_argList)
    {
        const int result = __stdio_common_vsprintf(*__local_stdio_printf_options() | kLegacyVsprintfNullTermination, a_buffer, a_count, a_format, a_locale, a_argList);
        return result < 0 ? -1 : result;
    }

    // Formats text into a buffer of a given size with positional arguments, in the given locale, from an argument list; -1 on failure.
    static int FormatCountedPositional(char* a_buffer, std::size_t a_count, const char* a_format, void* a_locale, std::va_list a_argList)
    {
        const int result = __stdio_common_vsprintf_p(*__local_stdio_printf_options(), a_buffer, a_count, a_format, a_locale, a_argList);
        return result < 0 ? -1 : result;
    }

    // Formats text into a buffer of a given size, writing at most a given number of characters with parameter checks, in the given locale, from an argument list; -1 on failure.
    static int FormatTruncatedChecked(char* a_buffer, std::size_t a_bufferCount, std::size_t a_maxCount, const char* a_format, void* a_locale, std::va_list a_argList)
    {
        const int result = __stdio_common_vsnprintf_s(*__local_stdio_printf_options(), a_buffer, a_bufferCount, a_maxCount, a_format, a_locale, a_argList);
        return result < 0 ? -1 : result;
    }

    // Formats text into a buffer of unknown size with the older termination rules, in the given locale, from an argument list; -1 on failure.
    static int FormatUnboundedLegacy(char* a_buffer, const char* a_format, void* a_locale, std::va_list a_argList)
    {
        const int result = __stdio_common_vsprintf(*__local_stdio_printf_options() | kLegacyVsprintfNullTermination, a_buffer, static_cast<std::size_t>(-1), a_format, a_locale, a_argList);
        return result < 0 ? -1 : result;
    }

    // Formats wide text into a buffer of a given size in the given locale, from an argument list; -1 on failure.
    static int FormatWideCounted(wchar_t* a_buffer, std::size_t a_count, const wchar_t* a_format, void* a_locale, std::va_list a_argList)
    {
        const int result = __stdio_common_vswprintf(*__local_stdio_printf_options(), a_buffer, a_count, a_format, a_locale, a_argList);
        return result < 0 ? -1 : result;
    }

    // Formats wide text into a buffer of a given size with parameter checks, in the given locale, from an argument list; -1 on failure.
    static int FormatWideCountedChecked(wchar_t* a_buffer, std::size_t a_count, const wchar_t* a_format, void* a_locale, std::va_list a_argList)
    {
        const int result = __stdio_common_vswprintf_s(*__local_stdio_printf_options(), a_buffer, a_count, a_format, a_locale, a_argList);
        return result < 0 ? -1 : result;
    }

    // Formats wide text into a buffer of a given size with the older termination rules, in the given locale, from an argument list; -1 on failure.
    static int FormatWideCountedLegacy(wchar_t* a_buffer, std::size_t a_count, const wchar_t* a_format, void* a_locale, std::va_list a_argList)
    {
        const int result = __stdio_common_vswprintf(*__local_stdio_printf_options() | kLegacyVsprintfNullTermination, a_buffer, a_count, a_format, a_locale, a_argList);
        return result < 0 ? -1 : result;
    }

    // Formats wide text into a buffer of a given size with positional arguments, in the given locale, from an argument list; -1 on failure.
    static int FormatWideCountedPositional(wchar_t* a_buffer, std::size_t a_count, const wchar_t* a_format, void* a_locale, std::va_list a_argList)
    {
        const int result = __stdio_common_vswprintf_p(*__local_stdio_printf_options(), a_buffer, a_count, a_format, a_locale, a_argList);
        return result < 0 ? -1 : result;
    }

    // Formats wide text into a buffer of a given size, writing at most a given number of characters with parameter checks, in the given locale, from an argument list; -1 on failure.
    static int FormatWideTruncatedChecked(wchar_t* a_buffer, std::size_t a_bufferCount, std::size_t a_maxCount, const wchar_t* a_format, void* a_locale, std::va_list a_argList)
    {
        const int result = __stdio_common_vsnwprintf_s(*__local_stdio_printf_options(), a_buffer, a_bufferCount, a_maxCount, a_format, a_locale, a_argList);
        return result < 0 ? -1 : result;
    }

    // Formats wide text into a buffer of unknown size in the given locale, from an argument list; -1 on failure.
    static int FormatWideUnbounded(wchar_t* a_buffer, const wchar_t* a_format, void* a_locale, std::va_list a_argList)
    {
        const int result = __stdio_common_vswprintf(*__local_stdio_printf_options(), a_buffer, static_cast<std::size_t>(-1), a_format, a_locale, a_argList);
        return result < 0 ? -1 : result;
    }

    // Prints text to a stream in the given locale, from an argument list.
    static int PrintStream(StdioStream* a_stream, const char* a_format, void* a_locale, std::va_list a_argList)
    {
        return __stdio_common_vfprintf(*__local_stdio_printf_options(), a_stream, a_format, a_locale, a_argList);
    }

    // Prints text to a stream with parameter checks, in the given locale, from an argument list.
    static int PrintStreamChecked(StdioStream* a_stream, const char* a_format, void* a_locale, std::va_list a_argList)
    {
        return __stdio_common_vfprintf_s(*__local_stdio_printf_options(), a_stream, a_format, a_locale, a_argList);
    }

    // Prints text to a stream with positional arguments, in the given locale, from an argument list.
    static int PrintStreamPositional(StdioStream* a_stream, const char* a_format, void* a_locale, std::va_list a_argList)
    {
        return __stdio_common_vfprintf_p(*__local_stdio_printf_options(), a_stream, a_format, a_locale, a_argList);
    }

    // Prints wide text to a stream in the given locale, from an argument list.
    static int PrintWideStream(StdioStream* a_stream, const wchar_t* a_format, void* a_locale, std::va_list a_argList)
    {
        return __stdio_common_vfwprintf(*__local_stdio_printf_options(), a_stream, a_format, a_locale, a_argList);
    }

    // Prints wide text to a stream with parameter checks, in the given locale, from an argument list.
    static int PrintWideStreamChecked(StdioStream* a_stream, const wchar_t* a_format, void* a_locale, std::va_list a_argList)
    {
        return __stdio_common_vfwprintf_s(*__local_stdio_printf_options(), a_stream, a_format, a_locale, a_argList);
    }

    // Prints wide text to a stream with positional arguments, in the given locale, from an argument list.
    static int PrintWideStreamPositional(StdioStream* a_stream, const wchar_t* a_format, void* a_locale, std::va_list a_argList)
    {
        return __stdio_common_vfwprintf_p(*__local_stdio_printf_options(), a_stream, a_format, a_locale, a_argList);
    }

    // Scans input from a stream in the given locale, from an argument list.
    static int ScanStream(StdioStream* a_stream, const char* a_format, void* a_locale, std::va_list a_argList)
    {
        return __stdio_common_vfscanf(*__local_stdio_scanf_options(), a_stream, a_format, a_locale, a_argList);
    }

    // Scans input from a stream with buffer sizes for the text arguments, in the given locale, from an argument list.
    static int ScanStreamSecure(StdioStream* a_stream, const char* a_format, void* a_locale, std::va_list a_argList)
    {
        return __stdio_common_vfscanf(*__local_stdio_scanf_options() | kScanfSecureCrt, a_stream, a_format, a_locale, a_argList);
    }

    // Scans input from a text with buffer sizes for the text arguments, in the given locale, from an argument list.
    static int ScanTextSecure(const char* a_text, const char* a_format, void* a_locale, std::va_list a_argList)
    {
        return __stdio_common_vsscanf(*__local_stdio_scanf_options() | kScanfSecureCrt, a_text, static_cast<std::size_t>(-1), a_format, a_locale, a_argList);
    }

    // Scans wide input from a stream in the given locale, from an argument list.
    static int ScanWideStream(StdioStream* a_stream, const wchar_t* a_format, void* a_locale, std::va_list a_argList)
    {
        return __stdio_common_vfwscanf(*__local_stdio_scanf_options(), a_stream, a_format, a_locale, a_argList);
    }

    // Scans wide input from a stream with buffer sizes for the text arguments, in the given locale, from an argument list.
    static int ScanWideStreamSecure(StdioStream* a_stream, const wchar_t* a_format, void* a_locale, std::va_list a_argList)
    {
        return __stdio_common_vfwscanf(*__local_stdio_scanf_options() | kScanfSecureCrt, a_stream, a_format, a_locale, a_argList);
    }

    // Scans wide input from at most a given number of characters of a text in the given locale, from an argument list.
    static int ScanWideTextCounted(const wchar_t* a_text, std::size_t a_count, const wchar_t* a_format, void* a_locale, std::va_list a_argList)
    {
        return __stdio_common_vswscanf(*__local_stdio_scanf_options(), a_text, a_count, a_format, a_locale, a_argList);
    }

    // Scans wide input from at most a given number of characters of a text with buffer sizes for the text arguments, in the given locale, from an argument list.
    static int ScanWideTextCountedSecure(const wchar_t* a_text, std::size_t a_count, const wchar_t* a_format, void* a_locale, std::va_list a_argList)
    {
        return __stdio_common_vswscanf(*__local_stdio_scanf_options() | kScanfSecureCrt, a_text, a_count, a_format, a_locale, a_argList);
    }

    // Scans wide input from a text with buffer sizes for the text arguments, in the given locale, from an argument list.
    static int ScanWideTextSecure(const wchar_t* a_text, const wchar_t* a_format, void* a_locale, std::va_list a_argList)
    {
        return __stdio_common_vswscanf(*__local_stdio_scanf_options() | kScanfSecureCrt, a_text, static_cast<std::size_t>(-1), a_format, a_locale, a_argList);
    }
};
