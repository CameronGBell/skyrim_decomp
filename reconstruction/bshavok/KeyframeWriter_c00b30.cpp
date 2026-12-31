// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc00b30 KeyframeWriter::WriteTimes
// CI hash: 0xc00b30 ?WriteTimes@KeyframeWriter@@QEAAXAEBUKeyTimeArray@@@Z
// Adapted bodies: none
#include "KeyframeWriter_c00b30.h"

// Writes every key time, scaled from whole numbers to the range up to one.
void KeyframeWriter::WriteTimes(const KeyTimeArray& a_times)
{
    Align(4);
    for (std::int32_t i = 0; i < a_times.size; i++) {
        Write32(a_times.data[i].time * (1.0f / 65535.0f));
    }
}
