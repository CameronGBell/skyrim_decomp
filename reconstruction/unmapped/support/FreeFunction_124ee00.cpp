// Source exposure: mixed (the pinned image listing; through BSTArray_ce0a20.h: sibling game-code names and bodies, 2013 map names, image type info, CrashLogger PDB names, community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x124ee00 Function124ee00
// CI hash: 0x124ee00 ?Function124ee00@@YAXPEAUOwner_124ecc0@@@Z
// Adapted bodies: RemoveUnordered124ee00, from unmapped/wrappers/BSTArrayEraseUnordered3.cpp
#include "FreeFunction_124ee00.h"

// NOTE: the second array is only read; its values stay in it.
void Function124ee00(Owner_124ecc0* a_owner)
{
    for (std::uint32_t i = 0; i < a_owner->target50->listA8.QSize(); ++i) {
        const std::uint32_t index = a_owner->target40->listF0.Find(a_owner->target50->listA8[i]);
        if (index != BSTArrayBase::kNoIndex) {
            RemoveUnordered124ee00(a_owner->target40->listF0, index, 1);
        }
    }
}
