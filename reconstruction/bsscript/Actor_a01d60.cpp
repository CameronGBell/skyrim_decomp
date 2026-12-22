// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xa01d60 Actor::Functiona01d60
// CI hash: 0xa01d60 ?Functiona01d60@Actor@@SAXPEAVIVirtualMachine@BSScript@@IPEAV1@AEBUBSFixedString@@M@Z
// Adapted bodies: none
#include "Actor_a01d60.h"

#include <cmath>

// Restores the named actor value by the absolute amount (negated when the actor value is inverted), logging script errors for invalid or non-damageable values.
void Actor::Functiona01d60(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_self, const BSFixedString& a_name, float a_amount)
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
            float delta = fabsf(a_amount);
            if (info->IsInvertedFlag())
            {
                delta = -delta;
            }
            a_self->RestoreActorValue(av, delta);
        }
        else
        {
            Functiona0e650(a_name.data, kText19952d0, a_vm, a_stackId);
        }
    }
}
