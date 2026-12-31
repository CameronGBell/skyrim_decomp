// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; sibling sources named in bscore/BSString_60b4f0.h; the pinned image listing).
// Code origin: drafted from the pinned image listing
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xa01ef0 Actor::SetActorValue
#include "Actor_a01ef0.h"

// Sets an actor value by its name. A value with a fixed number of choices takes only a whole number below that number.
void Actor::SetActorValue(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_self, const BSFixedString& a_name, float a_value)
{
    if (a_name.value) {
        const std::int32_t    index = Function443320(a_name.value);
        ActorValueInfo* const info = ActorValueList::GetActorValueInfo(index);
        if (index == kActorValueNotFound) {
            WriteScriptError_a0e650(a_name.value, g_noSuchValueText19952c0, a_vm, a_stackId);
        } else if (!g_actorValueList219dec8->actorValues[index]->IsEnumeration() ||
                   (a_value == static_cast<float>(static_cast<std::uint32_t>(a_value)) && a_value < static_cast<float>(info->valueCount))) {
            ActorValueOwner& owner = *a_self;
            owner.SetActorValue(index, a_value);
        } else {
            BSString message;
            message.Format(g_valueOutOfRangeFormat1995878, a_value);
            WriteScriptError_a0e650(a_name.value, message.c_str(), a_vm, a_stackId);
        }
    } else {
        a_vm->TraceStack(g_noNameText19958a8, a_stackId, kErrorSeverity);
    }
}
