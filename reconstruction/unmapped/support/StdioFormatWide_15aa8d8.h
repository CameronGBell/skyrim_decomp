// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through StdioCommon.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// StdioFormatWide: GUESS(low); groups wrappers that sit side by side in the image
// StdioFormatWide::FormatWideCountedLegacyLocaleList, StdioFormatWide::FormatWideTruncatedCheckedLocaleList, StdioFormatWide::FormatWideTruncatedCheckedList, StdioFormatWide::FormatWideCountedLegacy, StdioFormatWide::FormatWideCountedLocaleList: GUESS(low); named after what the code does
// StdioFormatWide::FormatWideCountedList, StdioFormatWide::FormatWideUnboundedLocaleList, StdioFormatWide::FormatWideUnboundedList, StdioFormatWide::FormatWideCountedCheckedLocaleList, StdioFormatWide::FormatWideCountedCheckedList: GUESS(low); named after what the code does
// StdioFormatWide::FormatWideCountedPositionalLocaleList, StdioFormatWide::FormatWideCountedPositionalList, StdioFormatWide::FormatWideUnboundedLocale, StdioFormatWide::FormatWideCountedLocale, StdioFormatWide::FormatWideUnbounded: GUESS(low); named after what the code does
// StdioFormatWide::FormatWideCounted, StdioFormatWide::FormatWideCountedCheckedLocale, StdioFormatWide::FormatWideCountedChecked, StdioFormatWide::FormatWideCountedPositionalLocale, StdioFormatWide::FormatWideCountedPositional: GUESS(low); named after what the code does
// StdioFormatWide::FormatWideCountedLegacyLocale, StdioFormatWide::FormatWideTruncatedCheckedLocale, StdioFormatWide::FormatWideTruncatedChecked: GUESS(low); named after what the code does
#pragma once

#include "StdioCommon.h"

// The C runtime's format wrappers of one kind.
class StdioFormatWide
{
public:
    // Formats wide text into a buffer of a given size with the older termination rules, in the given locale, from an argument list; -1 on failure.
    static int FormatWideCountedLegacyLocaleList(wchar_t* a_buffer, std::size_t a_count, const wchar_t* a_format, void* a_locale, std::va_list a_argList);  // 0x15aa8d8

    // Formats wide text into a buffer of a given size, writing at most a given number of characters with parameter checks, in the given locale, from an argument list; -1 on failure.
    static int FormatWideTruncatedCheckedLocaleList(wchar_t* a_buffer, std::size_t a_bufferCount, std::size_t a_maxCount, const wchar_t* a_format, void* a_locale, std::va_list a_argList);  // 0x15aa940

    // Formats wide text into a buffer of a given size, writing at most a given number of characters with parameter checks, from an argument list; -1 on failure.
    static int FormatWideTruncatedCheckedList(wchar_t* a_buffer, std::size_t a_bufferCount, std::size_t a_maxCount, const wchar_t* a_format, std::va_list a_argList);  // 0x15aa9ac

    // Formats wide text into a buffer of a given size with the older termination rules, from variable arguments; -1 on failure.
    static int FormatWideCountedLegacy(wchar_t* a_buffer, std::size_t a_count, const wchar_t* a_format, ...);  // 0x15aaa14

    // Formats wide text into a buffer of a given size in the given locale, from an argument list; -1 on failure.
    static int FormatWideCountedLocaleList(wchar_t* a_buffer, std::size_t a_count, const wchar_t* a_format, void* a_locale, std::va_list a_argList);  // 0x15aaad0

    // Formats wide text into a buffer of a given size from an argument list; -1 on failure.
    static int FormatWideCountedList(wchar_t* a_buffer, std::size_t a_count, const wchar_t* a_format, std::va_list a_argList);  // 0x15aab34

    // Formats wide text into a buffer of unknown size in the given locale, from an argument list; -1 on failure.
    static int FormatWideUnboundedLocaleList(wchar_t* a_buffer, const wchar_t* a_format, void* a_locale, std::va_list a_argList);  // 0x15aabf8

    // Formats wide text into a buffer of unknown size from an argument list; -1 on failure.
    static int FormatWideUnboundedList(wchar_t* a_buffer, const wchar_t* a_format, std::va_list a_argList);  // 0x15aac58

    // Formats wide text into a buffer of a given size with parameter checks, in the given locale, from an argument list; -1 on failure.
    static int FormatWideCountedCheckedLocaleList(wchar_t* a_buffer, std::size_t a_count, const wchar_t* a_format, void* a_locale, std::va_list a_argList);  // 0x15aad0c

    // Formats wide text into a buffer of a given size with parameter checks, from an argument list; -1 on failure.
    static int FormatWideCountedCheckedList(wchar_t* a_buffer, std::size_t a_count, const wchar_t* a_format, std::va_list a_argList);  // 0x15aad70

    // Formats wide text into a buffer of a given size with positional arguments, in the given locale, from an argument list; -1 on failure.
    static int FormatWideCountedPositionalLocaleList(wchar_t* a_buffer, std::size_t a_count, const wchar_t* a_format, void* a_locale, std::va_list a_argList);  // 0x15aadd0

    // Formats wide text into a buffer of a given size with positional arguments, from an argument list; -1 on failure.
    static int FormatWideCountedPositionalList(wchar_t* a_buffer, std::size_t a_count, const wchar_t* a_format, std::va_list a_argList);  // 0x15aae34

    // Formats wide text into a buffer of unknown size in the given locale, from variable arguments; -1 on failure.
    static int FormatWideUnboundedLocale(wchar_t* a_buffer, const wchar_t* a_format, void* a_locale, ...);  // 0x15aafcc

    // Formats wide text into a buffer of a given size in the given locale, from variable arguments; -1 on failure.
    static int FormatWideCountedLocale(wchar_t* a_buffer, std::size_t a_count, const wchar_t* a_format, void* a_locale, ...);  // 0x15ab020

    // Formats wide text into a buffer of unknown size from variable arguments; -1 on failure.
    static int FormatWideUnbounded(wchar_t* a_buffer, const wchar_t* a_format, ...);  // 0x15ab074

    // Formats wide text into a buffer of a given size from variable arguments; -1 on failure.
    static int FormatWideCounted(wchar_t* a_buffer, std::size_t a_count, const wchar_t* a_format, ...);  // 0x15ab0c8

    // Formats wide text into a buffer of a given size with parameter checks, in the given locale, from variable arguments; -1 on failure.
    static int FormatWideCountedCheckedLocale(wchar_t* a_buffer, std::size_t a_count, const wchar_t* a_format, void* a_locale, ...);  // 0x15ab11c

    // Formats wide text into a buffer of a given size with parameter checks, from variable arguments; -1 on failure.
    static int FormatWideCountedChecked(wchar_t* a_buffer, std::size_t a_count, const wchar_t* a_format, ...);  // 0x15ab170

    // Formats wide text into a buffer of a given size with positional arguments, in the given locale, from variable arguments; -1 on failure.
    static int FormatWideCountedPositionalLocale(wchar_t* a_buffer, std::size_t a_count, const wchar_t* a_format, void* a_locale, ...);  // 0x15ab1c4

    // Formats wide text into a buffer of a given size with positional arguments, from variable arguments; -1 on failure.
    static int FormatWideCountedPositional(wchar_t* a_buffer, std::size_t a_count, const wchar_t* a_format, ...);  // 0x15ab218

    // Formats wide text into a buffer of a given size with the older termination rules, in the given locale, from variable arguments; -1 on failure.
    static int FormatWideCountedLegacyLocale(wchar_t* a_buffer, std::size_t a_count, const wchar_t* a_format, void* a_locale, ...);  // 0x15ab314

    // Formats wide text into a buffer of a given size, writing at most a given number of characters with parameter checks, in the given locale, from variable arguments; -1 on failure.
    static int FormatWideTruncatedCheckedLocale(wchar_t* a_buffer, std::size_t a_bufferCount, std::size_t a_maxCount, const wchar_t* a_format, void* a_locale, ...);  // 0x15ab36c

    // Formats wide text into a buffer of a given size, writing at most a given number of characters with parameter checks, from variable arguments; -1 on failure.
    static int FormatWideTruncatedChecked(wchar_t* a_buffer, std::size_t a_bufferCount, std::size_t a_maxCount, const wchar_t* a_format, ...);  // 0x15ab3cc
};
