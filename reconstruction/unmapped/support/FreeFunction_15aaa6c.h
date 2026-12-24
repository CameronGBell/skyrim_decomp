// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged wrapper of 0x15aae94 (unmapped/support/Owner15aae94_15aae94); this one writes to a buffer and takes no locale.
// SPDX-License-Identifier: CC0-1.0
// FormatWideText_15aaa6c: GUESS(low); named after what the function does
// kLegacyNullTermination: GUESS(medium); named after the C runtime option of this value, _CRT_INTERNAL_PRINTF_LEGACY_VSPRINTF_NULL_TERMINATION in the runtime's public headers
#pragma once

#include "Owner15aae94_15aae94.h"
#include <cstdarg>
#include <cstddef>

// The C runtime option that leaves out the terminator when the text fills the buffer.
constexpr unsigned long long kLegacyNullTermination = 1;

int FormatWideText_15aaa6c(wchar_t* a_buffer, std::size_t a_bufferCount, const wchar_t* a_format, std::va_list a_argList);  // compared: 0x15aaa6c
