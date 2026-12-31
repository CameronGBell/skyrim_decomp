// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community declarations and the New Vegas sibling through the included header).
// Code origin: adapted from the cited Fallout 4 sibling to the Skyrim layout; checked against the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_d_f4.cpp:124 resembles NiLookAtController::CopyMembers (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_d_o2.cpp:182 (CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: NiLookAtController::CopyMembers, from the sibling line above
// NiLookAtController::CopyMembers: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// 0xf7f300 NiLookAtController::CopyMembers
#include "NiLookAtController_f7f300.h"

// Copies the settings of this controller into a clone. As in the sibling, all flags are copied first and the two
// settings then go through their accessors again.
void NiLookAtController::CopyMembers(NiLookAtController* a_dest, NiCloningProcess& a_cloning)
{
    NiTimeController::CopyMembers(a_dest, a_cloning);

    a_dest->lookAtFlags = lookAtFlags;
    a_dest->SetFlip(GetFlip());
    a_dest->SetAxis(GetAxis());
    a_dest->lookAt = lookAt;
}
