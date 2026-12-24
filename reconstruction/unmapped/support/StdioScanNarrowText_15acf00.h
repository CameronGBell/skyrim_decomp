// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through StdioCommon.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// StdioScanNarrowText: GUESS(low); groups wrappers that sit side by side in the image
// StdioScanNarrowText::ScanTextSecureLocaleList: GUESS(low); named after what the code does
#pragma once

#include "StdioCommon.h"

// The C runtime's scan wrappers of one kind.
class StdioScanNarrowText
{
public:
    // Scans input from a text with buffer sizes for the text arguments, in the given locale, from an argument list.
    static int ScanTextSecureLocaleList(const char* a_text, const char* a_format, void* a_locale, std::va_list a_argList);  // 0x15acf00
};
