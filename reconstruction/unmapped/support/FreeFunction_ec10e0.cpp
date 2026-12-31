// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xec10e0 Functionec10e0
// Adapted bodies: StaticString_ec10e0::Set and CopyFrom in the header follow BSStringT::Set and CopyFrom (bscore/BSStaticStringT_2fc9e0.h, CC0-1.0).
#include "FreeFunction_ec10e0.h"

// Splits a_path at the last '.' into stem and extension; when no interior dot exists, copies a_path to a_outStem and clears a_outExt.
bool Functionec10e0(const char* a_path, StaticString_ec10e0& a_outStem, StaticString_ec10e0& a_outExt)
{
    StaticString_ec10e0 temp;
    temp.Set(a_path, 0u);

    std::uint32_t       dotPos = 0xFFFFFFFFu;
    const std::uint32_t len = temp.Length();
    for (std::uint32_t i = len - 1u; i < 0xFFFFFFFFu && dotPos == 0xFFFFFFFFu; --i) {
        if (temp.At(i) == '.') {
            dotPos = i;
        }
    }

    if (dotPos != 0u && dotPos != 0xFFFFFFFFu) {
        a_outExt.Set(a_path + dotPos, 0u);
        a_outStem.Set(temp.CStr(), dotPos);
        return true;
    }

    a_outStem.Set(temp.CStr(), 0u);
    // literal: OBSERVED; empty string
    a_outExt.Set("", 0u);
    return false;
}
