// Source exposure: mixed (run-time type information; CrashLogger PDB names and layouts; community headers, names from a sibling symbol map through hkaAnimation_bfba70.h; sibling decompilation code through VectorTransforms.h and hkArrayOps.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xc4ed60 hkaSplineCompressedAnimation::WriteKnots
// CI hash: 0xc4ed60 ?WriteKnots@hkaSplineCompressedAnimation@@QEAAXHHAEBU?$hkArray@M@@@Z
// Adapted bodies: none.
#include "hkaSplineCompressedAnimation_c4ed60.h"

// Write the spline parameters, then round each knot time to a frame number.
void hkaSplineCompressedAnimation::WriteKnots(std::int32_t a_count, std::int32_t a_degree, const hkArray<float>& a_knots)
{
    hkArray<std::uint8_t>& buffer = data;
    Write16(static_cast<std::uint16_t>(a_count), buffer);
    WriteByte_c4eb50(static_cast<std::uint8_t>(a_degree), buffer);
    for (std::int32_t i = 0; i <= a_count + a_degree + 1; ++i) {
        const auto frame = static_cast<int>((a_knots._data[i] / duration) * (numFrames - 1) + 0.5f);
        hkArrayOps::PushBack(buffer, static_cast<std::uint8_t>(frame));
    }
}
