// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa0e5a0 Actor::Kill_Papyrus_impl
// CI hash: 0xa0e5a0 ?Kill_Papyrus_impl@Actor@@QEAAXPEAV1@_NPEAVIVirtualMachine@BSScript@@I@Z
// Adapted bodies: none
#include "Actor_a0e5a0.h"

// Kills the actor from Papyrus unless invulnerable, clearing essential-down state first when set.
void Actor::Kill_Papyrus_impl(Actor* a_killer, bool a_killEssential, BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId)
{
    if (magicTarget.IsInvulnerable() && !Function6756b0())
    {
        WritePapyrusLog(this, kText1995658, a_vm, a_stackId, 2);
    }
    else
    {
        if ((actorState1 & 0x1E00000) == 0xE00000)
        {
            Function693200(false);
        }
        Kill_impl2(a_killer, 0.0f, a_killEssential, false);
    }
}
