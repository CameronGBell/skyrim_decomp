// Source exposure: binary-analysis (the pinned image listing).
// Code origin: stamped as a twin of 0x51a180 (unmapped/support/FreeFunction_51a180), same change.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x51a3f0 Function51a3f0
// CI hash: 0x51a3f0 ?Function51a3f0@@YAXAEAV?$EntryHandle51a180@UDatabase51a3f0@@@@AEBV1@@Z
// Adapted bodies: the compared body and the members of Database51a3f0, from its twin 0x51a180 (reconstruction/unmapped/support/FreeFunction_51a180).
#include "FreeFunction_51a3f0.h"

// Makes a_to refer to the entry of a_from, or to nothing when a_from is empty.
void Function51a3f0(EntryHandle51a180<Database51a3f0>& a_to, const EntryHandle51a180<Database51a3f0>& a_from)
{
    using Handle = EntryHandle51a180<Database51a3f0>;
    a_to = a_from.entry ? Handle(std::move(Handle(a_from.entry))) : Handle(std::move(Handle()));
}
