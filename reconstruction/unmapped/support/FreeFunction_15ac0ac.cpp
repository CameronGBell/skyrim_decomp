// Source exposure: mixed (the pinned image listing; the C runtime's public headers; one CrashLogger PDB name, the C runtime function the image imports).
// Code origin: written from the pinned image listing as a twin of 0x15a9cf8 (unmapped/support/FreeFunction_15a9cf8): source copied, names, callee, options accessor and character type replaced.
// SPDX-License-Identifier: CC0-1.0
// 0x15ac0ac Function15ac0ac
// CI hash: 0x15ac0ac ?Function15ac0ac@@YAHPEAU_iobuf@@PEBDPEAD@Z
// Adapted bodies: Function15a9cf8, reconstruction/unmapped/support/FreeFunction_15a9cf8.cpp, same change, CC0-1.0. The body also resembles vfscanf in the C runtime's public header stdio.h.
#include "FreeFunction_15ac0ac.h"

// Reads narrow formatted input from a_stream, using the CRT stdio options and the current locale.
int Function15ac0ac(_iobuf* a_stream, const char* a_format, std::va_list a_argList)
{
    return __stdio_common_vfscanf(*__local_stdio_scanf_options(), a_stream, a_format, nullptr, a_argList);
}
