// Source exposure: mixed (the pinned image listing and its strings; type names in the pinned image and CrashLogger PDB names through UrlMaker143bf70.h).
// Code origin: original reconstruction from the pinned image listing; the declarations follow the merged ProductQuery143bb80.h.
// SPDX-License-Identifier: CC0-1.0
// AppendRest143b7f0, Value143bf70: declared and labelled in UrlMaker143bf70.h
// GetPlatformName_143c120, a_platform, g_name1b17028, g_name1b173d8, g_name1b173e8, g_name1b173f8, g_name1b17408, g_name1b17418: GUESS(low); as in the merged ProductQuery143bb80.h, which cannot be included beside Value143bd60.h
// g_name1b17140, g_name1b17150, g_name1b17170, g_name1b17180, g_name1b17190, g_name1b17428, g_name1b17438, g_format1b58508: GUESS(low)
// NumberText137eb20, SetFormatted, a_format: GUESS(low) STANDIN; Obj137eb20 of the merged Obj137eb20.h is the same text without members
// g_true, g_false, AddParameter13e5fe0, TextOf13560f0, NumberText139deb0, g_format1b09fc0: from the included headers, labelled there
#pragma once

#include <cstdint>

#include "UrlMaker143bf70.h"

extern const char g_name1b17028[];    // data at 0x1b17028, the name of a parameter
extern const char g_name1b17140[];    // data at 0x1b17140, the name of a parameter
extern const char g_name1b17150[];    // data at 0x1b17150, the name of a parameter
extern const char g_name1b17170[];    // data at 0x1b17170, the name of a parameter
extern const char g_name1b17180[];    // data at 0x1b17180, the name of a parameter
extern const char g_name1b17190[];    // data at 0x1b17190, the name of a parameter
extern const char g_name1b173d8[];    // data at 0x1b173d8, the name of a parameter
extern const char g_name1b173e8[];    // data at 0x1b173e8, the name of a parameter
extern const char g_name1b173f8[];    // data at 0x1b173f8, the name of a parameter
extern const char g_name1b17408[];    // data at 0x1b17408, the name of a parameter
extern const char g_name1b17418[];    // data at 0x1b17418, the name of a parameter
extern const char g_name1b17428[];    // data at 0x1b17428, the name of a parameter
extern const char g_name1b17438[];    // data at 0x1b17438, the name of a parameter
extern const char g_format1b58508[];  // data at 0x1b58508, the format of a 32-bit number

const char* GetPlatformName_143c120(std::int32_t a_platform);  // callee at 0x143c120

// A shorter text that is made from a number.
struct NumberText137eb20 : EmptyText139e8f0<0x10>
{
    // Starts empty.
    NumberText137eb20() {}

    // Presumably replaces the text with formatted text; it returns this object.
    NumberText137eb20& SetFormatted(const char* a_format, ...);  // callee at 0x137eb20
};
