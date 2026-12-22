// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6d33d0 Actor::GetMountedBy
// CI hash: 0x6d33d0 ?GetMountedBy@Actor@@QEAA_NPEAX@Z
// Adapted bodies: none
#include "Actor_6d33d0.h"

// Retrieves the actor riding this mount via its interaction extra data.
bool Actor::GetMountedBy(void* a_out)
{
    RefrInteractionPtr interaction;
    if (IsAMount() && extraList.HasType(ExtraDataType::kInteraction) && Function2e6710(&interaction) && Function78c980(interaction.ptr, a_out))
    {
        return true;
    }
    return false;
}
