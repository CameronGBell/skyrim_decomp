// Source exposure: mixed (the pinned image listing; labels of the included headers).
// Code origin: original reconstruction from the pinned image listing; the second half follows the merged FreeFunction_128e540; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// WriteLog128c5f0, WideWord128c5f0, WidePrefix128c5f0, Assign128d480, Format128d9f0, kPrefixFormat1ad2718, kMessageSize128c5f0, unk00, length, text, a_level, a_channel, a_tag, a_format, a_arguments, a_text, a_count, tag, levelName, prefix, message, narrow, used, written, end: GUESS(low) STANDIN
// LogSink_128e540, g_logSink_3351380, CopyWide_128ef60, FormatWideV_128f180, WideToUtf8_128f120, Function128d700, RecordUpdates::CountCharacters_128eb90: from the included headers, labelled there
// Adapted bodies: the end of the message, from Function128e540 in unmapped/support/FreeFunction_128e540.cpp (this project, CC0-1.0).
#pragma once

#include <cstdarg>
#include <cstddef>
#include <cstdint>

#include "../../leaves/RecordUpdates.h"
#include "FreeFunction_128d700.h"
#include "FreeFunction_128e540.h"

// How the tag and the level stand in front of the message; data at 0x1ad2718.
extern const wchar_t kPrefixFormat1ad2718[];

// The room for a whole message, with its end.
constexpr std::size_t kMessageSize128c5f0 = 0x800;

// Wide text with room for 39 characters, made from narrow text.
class WideWord128c5f0
{
public:
    // Starts as the wide form of a_text, whose terminator is converted with it.
    explicit WideWord128c5f0(const char* a_text) : length(0)
    {
        text[0] = 0;
        Assign128d480(a_text, RecordUpdates::CountCharacters_128eb90(a_text) + 1);
    }

    void Assign128d480(const char* a_text, std::size_t a_count);  // callee at 0x128d480

    std::uint64_t unk00;       // 00
    std::size_t   length;      // 08
    wchar_t       text[0x28];  // 10
};
static_assert(sizeof(WideWord128c5f0) == 0x60, "WideWord128c5f0 size");

// Wide text with room for 99 characters. The merged FixedBuffer128d9f0 has the same function with narrow text; the callers
// here pass its text on as wide text.
class WidePrefix128c5f0
{
public:
    // Starts empty.
    WidePrefix128c5f0() : length(0) { text[0] = 0; }

    WidePrefix128c5f0& Format128d9f0(const wchar_t* a_format, ...);  // callee at 0x128d9f0

    std::uint64_t unk00;       // 00
    std::size_t   length;      // 08
    wchar_t       text[0x64];  // 10
};
static_assert(sizeof(WidePrefix128c5f0) == 0xD8, "WidePrefix128c5f0 size");

void WriteLog128c5f0(std::uint32_t a_level, std::uint32_t a_channel, const char* a_tag, const wchar_t* a_format, std::va_list a_arguments);  // compared: 0x128c5f0
