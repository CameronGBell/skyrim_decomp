// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa00410 Actor::Functiona00410
// CI hash: 0xa00410 ?Functiona00410@Actor@@SAXPEAVIVirtualMachine@BSScript@@IPEAV1@AEBUBSFixedString@@M@Z
// Adapted bodies: none
#include "Actor_a00410.h"

// Forces the named actor value to the target value via its permanent modifier, logging script errors for invalid or non-damageable values.
void Actor::Functiona00410(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_self, const BSFixedString& a_name, float a_value)
{
    const std::int32_t av = Function443320(a_name.data);
    if (av == kActorValueNotFound)
    {
        Functiona0e650(a_name.data, kText19952c0, a_vm, a_stackId);
    }
    else
    {
        const ActorValueInfo* info = g_actorValueList->actorValues[av];
        if (!info->IsNoDamage())
        {
            ActorValueOwner& avo = *a_self;
            const float current = avo.GetActorValue(av);
            avo.RestoreActorValue(0, av, a_value - current);
        }
        else
        {
            Functiona0e650(a_name.data, kText19952d0, a_vm, a_stackId);
        }
    }
}
