// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, community declarations, CrashLogger PDB names, sibling symbol map and sibling sources through the shared headers).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc4f080 WriteSplineComponents
// Adapted bodies: none.
#include "FreeFunction_c4f080.h"

// Write each selected component as a constant or a range followed by quantized samples.
void WriteSplineComponents(hkaSplineCompressedAnimation& a_animation, std::uint8_t a_mask, int a_format, const hkVector4& a_fixed,
    const hkVector4& a_low, const hkVector4& a_high, int a_last, const hkArray<hkVector4>& a_values)
{
    constexpr unsigned kVariableMask = 0xF0;
    constexpr unsigned kVariableShift = 4;
    auto& buffer = a_animation.data;
    Align_c4ec80(4, buffer);
    for (int i = 0; i < 3; ++i) {
        if (a_mask & (1u << (i + kVariableShift))) {
            WriteFloat_c4ebe0(a_low.quad[i], buffer);
            WriteFloat_c4ebe0(a_high.quad[i], buffer);
        } else if (a_mask & (1u << i)) {
            WriteFloat_c4ebe0(a_fixed.quad[i], buffer);
        }
    }

    if (a_mask & kVariableMask) {
        for (int frame = 0; frame <= a_last; ++frame) {
            for (int i = 0; i < 3; ++i) {
                if (a_mask & (1u << (i + kVariableShift))) {
                    if (a_format == 0) {
                        WriteByte_c4eb50(Quantize8_c50200(a_low.quad[i], a_high.quad[i], a_values._data[frame].quad[i]), buffer);
                    } else {
                        hkaSplineCompressedAnimation::Write16(Quantize16_c50220(a_low.quad[i], a_high.quad[i], a_values._data[frame].quad[i]), buffer);
                    }
                }
            }
        }
    }
}
