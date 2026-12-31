// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x112f150 QuantizedExtents::Convert
// CI hash: 0x112f150 ?Convert@QuantizedExtents@@QEAAXAEBUFloatExtents@@AEBUQuantization@@@Z
// Adapted bodies: none
#include "QuantizedExtents_112f150.h"

// Rounds the ranges outwards to whole steps.
void QuantizedExtents::Convert(const FloatExtents& a_in, const Quantization& a_quantization)
{
    for (std::int32_t i = 0; i < 3; i++) {
        ranges[i].low = RoundDown((a_in.ranges[i].low - a_quantization.offset[i]) * a_quantization.scale);
        ranges[i].high = RoundDown((a_in.ranges[i].high - a_quantization.offset[i]) * a_quantization.scale) + 1;
    }
}
