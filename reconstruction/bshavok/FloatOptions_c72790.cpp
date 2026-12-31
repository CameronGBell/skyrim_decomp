// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, CrashLogger PDB names and the Fallout 4 sibling through FreeFunction_b329d0.h).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc72790 FloatOptions_c72790::WriteFloats
// Adapted bodies: none.
#include "FloatOptions_c72790.h"

#include <cstring>

// Write a separated list of floating-point values, their bit patterns, or both.
void FloatOptions_c72790::WriteFloats(Owneraaf030& a_output, const float* a_values, int a_count) const
{
    for (int i = 0; i < a_count; ++i) {
        if (i != 0) {
            a_output.WriteFormatted(g_separator_19c04a8);
        }

        const float value = a_values[i];
        hkStringBuf text;
        if (printBits) {
            std::uint32_t bits;
            std::memcpy(&bits, &value, sizeof(bits));
            text.Printf(g_format_1a1907c, bits);
            if (includeValue) {
                hkStringBuf number;
                hkFloatParseUtil::calcFloatTextWithPoint(value, &number);
                text.append(g_prefix_1a19084, -1);
                text.append(number.data, -1);
                text.append(g_suffix_1a1908c, -1);
            }
        } else {
            hkFloatParseUtil::calcFloatTextWithPoint(value, &text);
        }
        a_output.Write_aaf340(text.data, text.size - 1);
    }
}
