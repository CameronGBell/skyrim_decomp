// Source exposure: mixed (the pinned image listing; the C runtime's public headers; one CrashLogger PDB name, the C runtime function the image imports).
// Code origin: written from the pinned image listing as a twin of 0x15aa0ac (unmapped/support/FreeFunction_15aa0ac): source copied, names, callee and options accessor replaced.
// SPDX-License-Identifier: CC0-1.0
// Function15aa6bc: GUESS(low); it makes the same calls as fwscanf in the C runtime's public header corecrt_wstdio.h, but no source names this address
// __stdio_common_vfwscanf: CRASHLOGGER_PDB(59818@2026.10.24); the C runtime function that the image imports. The image calls it through its import thunk, so it is declared without dllimport; corecrt_wstdio.h, which would declare it with dllimport here, is not included
// __local_stdio_scanf_options: the C runtime's inline function, from its public header corecrt_stdio_config.h
// _iobuf: the C runtime's own type name, only passed on here
#pragma once

#include <cstdarg>
#include <cstdint>

#include <corecrt_stdio_config.h>

struct _iobuf;

// The C runtime's stream input function that the wrapper calls.
extern "C" {
int __cdecl __stdio_common_vfwscanf(
    std::uint64_t a_options,
    _iobuf* a_stream,
    const wchar_t* a_format,
    __crt_locale_pointers* a_locale,
    std::va_list a_argList);
}

int Function15aa6bc(_iobuf* a_stream, const wchar_t* a_format, ...);  // compared: 0x15aa6bc
