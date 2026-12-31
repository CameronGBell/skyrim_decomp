// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned image listing, community headers and CrashLogger PDB layouts through bhkListShape_10b4580.h, Fallout 3 sibling and Fallout 4 symbol file through AutoMemContext.h).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10b53c0 bhkListShape::ReleaseChildReferences
// CI hash: 0x10b53c0 ?ReleaseChildReferences@bhkListShape@@QEAAXXZ
// Adapted bodies: none.
#include "bhkListShape_10b53c0.h"

// Release each child's wrapper, starting with the last child.
void bhkListShape::ReleaseChildReferences()
{
    AutoMemContext context(0x35);
    for (std::int32_t index = GetNumChildren(); index != 0;) {
        bhkShape* child = GetChild(--index);
        if (child) {
            Release(*child);
        }
    }
}
