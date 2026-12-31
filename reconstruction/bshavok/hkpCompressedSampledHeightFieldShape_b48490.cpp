// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, community declarations, CrashLogger PDB names and sibling names including the 2013 sibling symbol map through the shared headers).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb48490 hkpCompressedSampledHeightFieldShape::hkpCompressedSampledHeightFieldShape
// CI hash: 0xb48490 ??0hkpCompressedSampledHeightFieldShape@@QEAA@PEBVhkpSampledHeightFieldShape@@@Z
// Adapted bodies: none.
#include "hkpCompressedSampledHeightFieldShape_b48490.h"
#include "bshavok/ShortArray10aa420.h"

// Compress the grid to unsigned 16-bit samples using the observed height range.
hkpCompressedSampledHeightFieldShape::hkpCompressedSampledHeightFieldShape(const hkpSampledHeightFieldShape* a_heightField)
{
    heightFieldType = kCompressedField;
    xResolution = a_heightField->xResolution;
    zResolution = a_heightField->zResolution;
    bool flip;
    a_heightField->GetTriangleFlip(flip);
    unk80 = flip;
    const int count = zResolution * xResolution;
    heightScale = a_heightField->heightScale;
    heightScaleVector = a_heightField->heightScaleVector;
    inverseScale = a_heightField->inverseScale;
    gridOffset = a_heightField->gridOffset;
    extents = a_heightField->extents;
    SetArraySize(samples, count);

    constexpr float kHeightLimit = 3.40282e38f;
    float low = kHeightLimit;
    float high = -kHeightLimit;
    for (int z = 0; z < zResolution; ++z) {
        for (int x = 0; x < xResolution; ++x) {
            const float height = a_heightField->GetHeightAt(x, z);
            low = height < low ? height : low;
            high = height > high ? height : high;
        }
    }

    // NOTE: original conversion assumes the input heights span a nonzero range.
    constexpr float kMaxSample = 65535.0f;
    offset = low;
    scale = (high - low) * (1.0f / kMaxSample);
    for (int z = 0; z < zResolution; ++z) {
        for (int x = 0; x < xResolution; ++x) {
            const float height = a_heightField->GetHeightAt(x, z);
            samples._data[z * xResolution + x] = static_cast<std::uint16_t>((height - offset) / scale);
        }
    }
}
