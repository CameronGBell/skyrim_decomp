// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc58580 hkpExtendedMeshShape::CalcSizeForSpu
// CI hash: 0xc58580 ?CalcSizeForSpu@hkpExtendedMeshShape@@QEBAHAEBUCalcSizeForSpuInput@@H@Z
// Adapted bodies: none
#include "hkpExtendedMeshShape_c58580.h"

// The result is negative when one of the child shapes is too big.
std::int32_t hkpExtendedMeshShape::CalcSizeForSpu(const CalcSizeForSpuInput& a_input, std::int32_t a_spuBufferSizeLeft) const
{
    for (std::int32_t i = 0; i < shapesSubparts._size; i++) {
        const ShapesSubpart& subpart = shapesSubparts._data[i];
        for (std::int32_t j = 0; j < subpart.numChildShapes; j++) {
            const std::int32_t  size = subpart.childShapes[j]->CalcSizeForSpu(a_input, 0x100);
            const std::uint32_t kind = subpart.offsetKind & ShapesSubpart::kOffsetMask;
            // What a child may take depends on how it is placed.
            const std::int32_t  limit = kind == ShapesSubpart::kOffsetNone ? 0x200 : kind == ShapesSubpart::kOffsetTranslation ? 0x1B0 : 0x180;
            if (size < 0 || size > limit) {
                return -1;
            }
        }
    }
    return 0x150;
}
