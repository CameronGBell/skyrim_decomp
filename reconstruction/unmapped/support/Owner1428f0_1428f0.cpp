// Source exposure: mixed (the pinned image listing; reconstruction/std/VectorElement11cb40.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x142730 (unmapped/support/Owner142730_142730): source copied, names replaced by placeholders.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1428f0 Owner1428f0::Function1428f0
// CI hash: 0x1428f0 ?Function1428f0@Owner1428f0@@SAXPEAUVectorElement11cb40@@0@Z
// Adapted bodies: none.
#include "Owner1428f0_1428f0.h"

// Reverses the elements from a_first up to, not including, a_last by swapping the two ends towards the middle.
void Owner1428f0::Function1428f0(VectorElement11cb40* a_first, VectorElement11cb40* a_last)
{
    if (a_first != a_last) {
        do {
            --a_last;
            if (a_first == a_last) {
                return;
            }
            {
                VectorElement11cb40 temp(*a_first);
                Callee15bd0a0(a_first, a_last);
                Callee15bd0a0(a_last, &temp);
            }
            ++a_first;
        } while (a_first != a_last);
    }
}
