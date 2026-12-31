// Source exposure: mixed (the pinned image listing; through unmapped/support/BSStringT_3bacf0.h and unmapped/support/FreeFunction_10c240.h: what those headers name).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xc40b40 BuildPath_c40b40
// CI hash: 0xc40b40 ?BuildPath_c40b40@@YAXPEBUOwner_c40b40@@AEBUTaggedStr_c40b40@@AEAVFixedString_c40b40@@@Z
// Adapted bodies: none
#include "FixedString_c40b40.h"

// Clears a_out to an empty string and appends the optional owner prefix plus a_name.
void BuildPath_c40b40(const Owner_c40b40* a_owner, const TaggedStr_c40b40& a_name, FixedString_c40b40& a_out)
{
    a_out.SetText(g_emptyStr_c40b40, 0);

    if (a_owner) {
        a_out += a_owner->name38.Get();
        a_out += g_slashStr_c40b40;
    }
    a_out += a_name.Get();
}
