// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Printf, data, g_formatThree, g_formatFour, hkVectorText, PrintThree, PrintFour: GUESS(low); offsets and sizes are from the listing
// hkStringBuf: GUESS(low) STANDIN; only what these functions need is declared
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct hkStringBuf
{
    void Printf(const char* a_format, ...);  // callee at 0xaadd40
    char* data;  // 00
};
extern const char g_formatThree[];
extern const char g_formatFour[];
class hkVectorText
{
public:
    static const char* PrintThree(const float* a_values, hkStringBuf& a_out, char a_separator);
    static const char* PrintFour(const float* a_values, hkStringBuf& a_out, char a_separator);
};
