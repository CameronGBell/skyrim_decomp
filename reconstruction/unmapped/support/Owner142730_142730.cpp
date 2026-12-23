// Source exposure: mixed (the pinned image listing; reconstruction/std/VectorElement11cb40.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x142730 Owner142730::Function142730
// CI hash: 0x142730 ?Function142730@Owner142730@@SAXPEAUVectorElement11cb40@@0@Z
// Adapted bodies: none.
#include "Owner142730_142730.h"

// Reverses the elements from a_first up to, not including, a_last by swapping the two ends towards the middle.
void Owner142730::Function142730(VectorElement11cb40* a_first, VectorElement11cb40* a_last)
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
