// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// Setting, Setting::DataType: CRASHLOGGER_PDB(59818@2026.10.24)
// Type, kBool, kChar, kUChar, kInt, kUInt, kFloat, kString, kRGB, kRGBA, kUnknown: GUESS(low)
#pragma once

#include <cstdint>

class Setting
{
public:
    enum class Type : std::uint32_t
    {
        kBool = 0,
        kChar = 1,
        kUChar = 2,
        kInt = 3,
        kUInt = 4,
        kFloat = 5,
        kString = 6,
        kRGB = 7,
        kRGBA = 8,
        kUnknown = 9
    };

    static Type DataType(const char* a_name);  // compared: 0xfc25d0
};
