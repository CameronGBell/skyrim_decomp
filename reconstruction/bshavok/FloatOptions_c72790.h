// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, CrashLogger PDB names and the Fallout 4 sibling through FreeFunction_b329d0.h).
// Code origin: original reconstruction from the pinned image listing.
// hkStringBuf, hkFloatParseUtil, calcFloatTextWithPoint, Printf, append, data, size: declared and labelled through FreeFunction_b329d0.h
// Owneraaf030, WriteFormatted, Write_aaf340: declared and labelled in Owneraaf030.h
// FloatOptions_c72790, unk00, printBits, includeValue, WriteFloats, a_output, a_values, a_count, i, value, bits, text, number: GUESS(low) STANDIN
// g_separator_19c04a8, g_format_1a1907c, g_prefix_1a19084, g_suffix_1a1908c: GUESS(low)
#pragma once

#include "unmapped/support/FreeFunction_b329d0.h"
#include "unmapped/support/Owneraaf030.h"

extern const char g_separator_19c04a8[];
extern const char g_format_1a1907c[];
extern const char g_prefix_1a19084[];
extern const char g_suffix_1a1908c[];

struct FloatOptions_c72790
{
    std::uint8_t unk00[0x78];
    bool printBits;
    bool includeValue;

    void WriteFloats(Owneraaf030& a_output, const float* a_values, int a_count) const;
};
