// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa02770 Actor::Functiona02770
// CI hash: 0xa02770 ?Functiona02770@Actor@@SAXPEAVIVirtualMachine@BSScript@@IPEAV1@PEAVBGSOutfit@@_N@Z
// Adapted bodies: none
#include "Actor_a02770.h"

// Replaces the actor's sleep or default outfit on its base TESNPC and re-equips it when enabled.
void Actor::Functiona02770(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_self, BGSOutfit* a_outfit, bool a_sleepOutfit)
{
    if (a_outfit)
    {
        TESNPC* npc = a_self->data.objectReference;
        if (a_sleepOutfit)
        {
            BGSOutfit* oldOutfit = npc->sleepOutfit;
            if (a_outfit == oldOutfit)
            {
                return;
            }
            a_self->Function2e7ea0(oldOutfit);
            npc->SetSleepOutfit(a_outfit);
        }
        else
        {
            BGSOutfit* oldOutfit = npc->defaultOutfit;
            if (a_outfit == oldOutfit)
            {
                return;
            }
            a_self->Function2e7ea0(oldOutfit);
            npc->SetDefaultOutfit(a_outfit);
        }

        a_self->Function22b060(false);
        if (!a_self->IsDisabled())
        {
            a_self->Function2e8070(a_outfit, true);
        }
    }
    else
    {
        WritePapyrusLog(a_self, kText1995b80, a_vm, a_stackId, 2);
    }
}
