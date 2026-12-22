// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa02ca0 Actor::Functiona02ca0
// CI hash: 0xa02ca0 ?Functiona02ca0@Actor@@SAXPEAVIVirtualMachine@BSScript@@IPEAV1@_N@Z
// Adapted bodies: none
#include "Actor_a02ca0.h"

// Toggles the actor's unconscious state, updating life state and AI process timers.
void Actor::Functiona02ca0(BSScript::IVirtualMachine*, std::uint32_t, Actor* a_self, bool a_unconscious)
{
    if (a_unconscious)
    {
        a_self->SlotE5();
        if ((a_self->actorState1 & 0x1E00000) != 0x600000 && a_self->currentProcess)
        {
            a_self->currentProcess->Function6ff400(false);
        }
        a_self->Function687b10(true);
        a_self->Function6a61f0();
        if (a_self->currentProcess)
        {
            a_self->currentProcess->Function6f5500(g_float17e2820);
        }
    }
    else
    {
        if ((a_self->actorState1 & 0x1E00000) == 0x600000 && a_self->currentProcess)
        {
            a_self->currentProcess->Function6ff400(false);
        }
        a_self->Function687b10(false);
    }
}
