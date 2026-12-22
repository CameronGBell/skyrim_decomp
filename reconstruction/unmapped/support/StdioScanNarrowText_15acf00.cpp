// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through StdioCommon.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/o2-os.json
// 0x15acf00 StdioScanNarrowText::ScanTextSecureLocaleList
// CI hash: 0x15acf00 ?ScanTextSecureLocaleList@StdioScanNarrowText@@SAHPEBD0PEAXPEAD@Z
// Adapted bodies: none.
#include "StdioScanNarrowText_15acf00.h"

// Scans input from a text with buffer sizes for the text arguments, in the given locale, from an argument list.
int StdioScanNarrowText::ScanTextSecureLocaleList(const char* a_text, const char* a_format, void* a_locale, std::va_list a_argList)
{
    return StdioCommon::ScanTextSecure(a_text, a_format, a_locale, a_argList);
}
