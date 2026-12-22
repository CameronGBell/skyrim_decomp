// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through StdioCommon.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// StdioFormatNarrow: GUESS(low); groups wrappers that sit side by side in the image
// StdioFormatNarrow::FormatUnboundedLegacyLocaleList, StdioFormatNarrow::FormatCountedPositionalLocaleList, StdioFormatNarrow::FormatCountedPositionalList, StdioFormatNarrow::FormatTruncatedCheckedLocaleList, StdioFormatNarrow::FormatTruncatedCheckedList: GUESS(low); named after what the code does
// StdioFormatNarrow::FormatCountedLocaleList, StdioFormatNarrow::FormatCountedList, StdioFormatNarrow::FormatUnboundedLegacyLocale, StdioFormatNarrow::FormatCountedCheckedLocale, StdioFormatNarrow::FormatCountedPositionalLocale: GUESS(low); named after what the code does
// StdioFormatNarrow::FormatCountedPositional, StdioFormatNarrow::FormatCountedLegacyLocale, StdioFormatNarrow::FormatCountedLocale, StdioFormatNarrow::FormatCounted, StdioFormatNarrow::FormatTruncatedCheckedLocale: GUESS(low); named after what the code does
// StdioFormatNarrow::FormatTruncatedChecked: GUESS(low); named after what the code does
#pragma once

#include "StdioCommon.h"

// The C runtime's format wrappers of one kind.
class StdioFormatNarrow
{
public:
    // Formats text into a buffer of unknown size with the older termination rules, in the given locale, from an argument list; -1 on failure.
    static int FormatUnboundedLegacyLocaleList(char* a_buffer, const char* a_format, void* a_locale, std::va_list a_argList);  // 0x15ac604

    // Formats text into a buffer of a given size with positional arguments, in the given locale, from an argument list; -1 on failure.
    static int FormatCountedPositionalLocaleList(char* a_buffer, std::size_t a_count, const char* a_format, void* a_locale, std::va_list a_argList);  // 0x15ac668

    // Formats text into a buffer of a given size with positional arguments, from an argument list; -1 on failure.
    static int FormatCountedPositionalList(char* a_buffer, std::size_t a_count, const char* a_format, std::va_list a_argList);  // 0x15ac6cc

    // Formats text into a buffer of a given size, writing at most a given number of characters with parameter checks, in the given locale, from an argument list; -1 on failure.
    static int FormatTruncatedCheckedLocaleList(char* a_buffer, std::size_t a_bufferCount, std::size_t a_maxCount, const char* a_format, void* a_locale, std::va_list a_argList);  // 0x15ac72c

    // Formats text into a buffer of a given size, writing at most a given number of characters with parameter checks, from an argument list; -1 on failure.
    static int FormatTruncatedCheckedList(char* a_buffer, std::size_t a_bufferCount, std::size_t a_maxCount, const char* a_format, std::va_list a_argList);  // 0x15ac798

    // Formats text into a buffer of a given size in the given locale, from an argument list; -1 on failure.
    static int FormatCountedLocaleList(char* a_buffer, std::size_t a_count, const char* a_format, void* a_locale, std::va_list a_argList);  // 0x15ac938

    // Formats text into a buffer of a given size from an argument list; -1 on failure.
    static int FormatCountedList(char* a_buffer, std::size_t a_count, const char* a_format, std::va_list a_argList);  // 0x15ac99c

    // Formats text into a buffer of unknown size with the older termination rules, in the given locale, from variable arguments; -1 on failure.
    static int FormatUnboundedLegacyLocale(char* a_buffer, const char* a_format, void* a_locale, ...);  // 0x15ac9fc

    // Formats text into a buffer of a given size with parameter checks, in the given locale, from variable arguments; -1 on failure.
    static int FormatCountedCheckedLocale(char* a_buffer, std::size_t a_count, const char* a_format, void* a_locale, ...);  // 0x15aca54

    // Formats text into a buffer of a given size with positional arguments, in the given locale, from variable arguments; -1 on failure.
    static int FormatCountedPositionalLocale(char* a_buffer, std::size_t a_count, const char* a_format, void* a_locale, ...);  // 0x15acaa8

    // Formats text into a buffer of a given size with positional arguments, from variable arguments; -1 on failure.
    static int FormatCountedPositional(char* a_buffer, std::size_t a_count, const char* a_format, ...);  // 0x15acafc

    // Formats text into a buffer of a given size with the older termination rules, in the given locale, from variable arguments; -1 on failure.
    static int FormatCountedLegacyLocale(char* a_buffer, std::size_t a_count, const char* a_format, void* a_locale, ...);  // 0x15acb50

    // Formats text into a buffer of a given size in the given locale, from variable arguments; -1 on failure.
    static int FormatCountedLocale(char* a_buffer, std::size_t a_count, const char* a_format, void* a_locale, ...);  // 0x15acba8

    // Formats text into a buffer of a given size from variable arguments; -1 on failure.
    static int FormatCounted(char* a_buffer, std::size_t a_count, const char* a_format, ...);  // 0x15acbfc

    // Formats text into a buffer of a given size, writing at most a given number of characters with parameter checks, in the given locale, from variable arguments; -1 on failure.
    static int FormatTruncatedCheckedLocale(char* a_buffer, std::size_t a_bufferCount, std::size_t a_maxCount, const char* a_format, void* a_locale, ...);  // 0x15acc50

    // Formats text into a buffer of a given size, writing at most a given number of characters with parameter checks, from variable arguments; -1 on failure.
    static int FormatTruncatedChecked(char* a_buffer, std::size_t a_bufferCount, std::size_t a_maxCount, const char* a_format, ...);  // 0x15accb0
};
