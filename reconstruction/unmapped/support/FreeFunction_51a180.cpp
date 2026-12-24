// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted in part: the release loop, from Function509980 (reconstruction/unmapped/support/FreeFunction_509980.cpp); the rest is original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x51a180 Function51a180
// CI hash: 0x51a180 ?Function51a180@@YAXAEAV?$EntryHandle51a180@UDatabase51a180@@@@AEBV1@@Z
// Adapted bodies: the release loop, from Function509980 (reconstruction/unmapped/support/FreeFunction_509980.cpp).
#include "FreeFunction_51a180.h"

// Makes a_to refer to the entry of a_from, or to nothing when a_from is empty.
void Function51a180(EntryHandle51a180<Database51a180>& a_to, const EntryHandle51a180<Database51a180>& a_from)
{
    using Handle = EntryHandle51a180<Database51a180>;
    a_to = a_from.entry ? Handle(std::move(Handle(a_from.entry))) : Handle(std::move(Handle()));
}
