// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x743d40 Actor743d40::Function743d40
// CI hash: 0x743d40 ?Function743d40@Actor743d40@@QEAAXPEAV1@@Z
// Adapted bodies: none.
#include "Actor743d40.h"

// Copies the base character, then gives a_copy every item that this actor visibly wears, without the skin and unplayable armour.
void Actor743d40::Function743d40(Actor743d40* a_copy)
{
    TESNPC* const copyBase = a_copy->baseNPC;
    copyBase->Copy(baseNPC);
    Function1e0360(&static_cast<TESContainer&>(*copyBase));

    const BipedPointer743d40& biped = GetBiped1(false);
    if (biped.ptr) {
        const TESForm* const skin = Function3bf580(GetActorBase());
        for (std::uint32_t i = 0; i < BipedAnim::kBipedObjects; ++i) {
            const BIPOBJECT& object = biped.ptr->GetObject(static_cast<std::int32_t>(i));
            if (object.partClone && object.item && object.item != skin &&
                (object.item->formType != FormType::Armor || object.item->GetPlayable())) {
                a_copy->AddObjectToContainer(object.item, nullptr, 1, nullptr);
            }
        }
    }
}
