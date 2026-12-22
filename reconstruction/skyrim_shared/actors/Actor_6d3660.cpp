// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6d3660 Actor::Function6d3660
// CI hash: 0x6d3660 ?Function6d3660@Actor@@QEAA_NI@Z
// Adapted bodies: none
#include "Actor_6d3660.h"

// Queries the actor's mount interaction under memory context tag 0x68 when mounted.
bool Actor::Function6d3660(std::uint32_t a_arg)
{
    MemoryScope6d3660 scope(0x68);
    bool result = false;
    if (IsOnMount())
    {
        RefrInteractionPtr interaction;
        if (Function2e6710(&interaction))
        {
            result = Function78cce0(&interaction, a_arg);
        }
    }
    return result;
}
