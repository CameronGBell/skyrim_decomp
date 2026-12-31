// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; locations in the FO3 sibling, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x10ecd50 bhkConstraintChain::RegisterStreamables
// CI hash: 0x10ecd50 ?RegisterStreamables@bhkConstraintChain@@QEAA_NAEAVNiStream@@@Z
// Adapted bodies: none
#include "bhkConstraintChain_10ecd50.h"

// Every body of the chain goes into the file.
bool bhkConstraintChain::RegisterStreamables(NiStream& a_stream)
{
    hkpConstraintChainInstance* chain = object;
    for (std::int32_t i = 0; i < chain->numChainedEntities; i++) {
        GetOwner(chain->chainedEntities[i])->RegisterStreamables(a_stream);
    }
    return bhkConstraint::RegisterStreamables(a_stream);
}
