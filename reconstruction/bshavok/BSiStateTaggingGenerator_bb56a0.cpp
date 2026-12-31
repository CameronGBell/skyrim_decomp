// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xbb56a0 BSiStateTaggingGenerator::GetChildren
// CI hash: 0xbb56a0 ?GetChildren@BSiStateTaggingGenerator@@QEAAXHAEAUChildList@@@Z
// Adapted bodies: none
#include "BSiStateTaggingGenerator_bb56a0.h"

// The default generator, if there is one.
void BSiStateTaggingGenerator::GetChildren(std::int32_t, ChildList& a_out)
{
    if (defaultGenerator) {
        SetArraySize(*a_out.children, 1);
        a_out.children->_data[0].node = defaultGenerator;
        a_out.children->_data[0].unk0A = true;
        a_out.unk0A = true;
    }
}
