// Source exposure: mixed (names and declarations from the sibling decompilation; unmapped/support/NiPoint3_11ec460.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation momusdigital/f4_decomp@ac7151ed; adapted bodies: BSNavmeshMath_11fc000::DoCircleAndSegmentIntersect.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x11fc000 BSNavmeshMath_11fc000::DoCircleAndSegmentIntersect
// CI hash: 0x11fc000 ?DoCircleAndSegmentIntersect@BSNavmeshMath_11fc000@@SA_NAEBUNiPoint3@@00M@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424c0000_8_o2_mnipoint3copy-nipoint3ops-nipoint3.cpp:10
// Adapted bodies: BSNavmeshMath_11fc000::DoCircleAndSegmentIntersect, from src/f4staging/f4blk_1424c0000_8_o2_mnipoint3copy-nipoint3ops-nipoint3.cpp (0x1424c86b0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "BSNavmeshMath_11fc000.h"

// Reports whether a circle and a line segment overlap.
bool BSNavmeshMath_11fc000::DoCircleAndSegmentIntersect(const NiPoint3& aSegmentStart, const NiPoint3& aSegmentEnd,
                                                        const NiPoint3& aCircleCenter, float afCircleRadius)
{
    NiPoint3 kClosest = aSegmentStart;
    NiPoint3 kSegment = aSegmentEnd - aSegmentStart;
    float fT = (aCircleCenter - aSegmentStart).Dot(kSegment);
    if (fT > 0.0f) {
        float fLengthSq = kSegment.squared();
        // NOTE: original asks "not greater": a result that is not a number gives the segment end.
        if (!(fLengthSq > fT)) {
            kClosest = aSegmentEnd;
        } else {
            kClosest = aSegmentStart + kSegment * (fT / fLengthSq);
        }
    }
    NiPoint3 kDiff = aCircleCenter - kClosest;
    return afCircleRadius * afCircleRadius > kDiff.squared();
}
