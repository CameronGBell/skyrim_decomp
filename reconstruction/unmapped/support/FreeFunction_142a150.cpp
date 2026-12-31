// Source exposure: mixed (the pinned image listing; type names of the image and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x142a150 FindValues142a150
// CI hash: 0x142a150 ?FindValues142a150@@YAHAEBUObject14277a0@@PEBDPEAV?$FixedVector@UElement14277a0@@$07@@@Z
// Adapted bodies: none
#include "FreeFunction_142a150.h"

// The values are made in a list of their own and moved to a_out only when the search succeeded.
int FindValues142a150(const Object14277a0& a_value, const char* a_path, Values142a150* a_out)
{
    ValueNodes142a150 nodes;
    const int result = ReadNodes_13f14f0(a_value.node, a_path, nodes);
    if (a_out && result == 0) {
        Values142a150 values;
        for (const ConfigNode* const node : nodes) {
            PushValue_142bd20(&values, OwnObject1426d60(NewObject1426d60(*node)));
        }
        MoveValues_1428690(a_out, &values);
    }
    return result;
}
