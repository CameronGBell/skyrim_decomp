// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the wide wrapper of 0x15aaa6c (unmapped/support/FreeFunction_15aaa6c); the text is narrow.
// SPDX-License-Identifier: CC0-1.0
// FormatText_15ac53c: GUESS(low); named after what the function does
// __stdio_common_vsprintf: CRASHLOGGER_PDB(59818@2026.10.24); the C runtime function that the image imports, called here through its thunk at 0x15a987c
#pragma once

#include "FreeFunction_15aaa6c.h"
#include <cstdarg>
#include <cstddef>
#include <cstdint>

// The merged declarations of this function import it directly. The callers here go through the thunk instead.
extern "C" int __cdecl __stdio_common_vsprintf(
    std::uint64_t a_options,
    char* a_buffer,
    std::size_t a_bufferCount,
    const char* a_format,
    void* a_locale,
    std::va_list a_argList);

int FormatText_15ac53c(char* a_buffer, std::size_t a_bufferCount, const char* a_format, std::va_list a_argList);  // compared: 0x15ac53c
