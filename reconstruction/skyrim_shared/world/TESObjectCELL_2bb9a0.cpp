// Source exposure: mixed (pinned image listing and community declarations, sibling sources and RTTI via the included headers).
// Code origin: original reconstruction using the existing form and player layouts.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2bb9a0 TESObjectCELL::HasOwnerAccess
// CI hash: 0x2bb9a0 ?HasOwnerAccess@TESObjectCELL@@SA_NPEAVTESNPC@@PEAVTESForm@@H@Z
// Adapted bodies: none.
#include "TESObjectCELL_2bb9a0.h"

// Guess: ownership accepts the owner, a sufficient faction rank, or positive player favor.
bool TESObjectCELL::HasOwnerAccess(TESNPC* a_actor, TESForm* a_cellOwner, int a_rank)
{
    bool result = false;
    if (a_cellOwner && a_actor) {
        if (a_cellOwner->formType == TESForm::kNPC) {
            TESNPC* npc = static_cast<TESNPC*>(a_cellOwner);
            if (npc == a_actor) {
                result = true;
            } else if (a_actor == g_player3230778->fldobjectReference &&
                       g_player3230778->GetActorBase()->Function3a4e80(npc) > 0) {
                result = true;
            }
        } else {
            if (TESFaction* ownerFaction = TESFaction::FromForm(a_cellOwner)) {
                if (a_actor->baseData.Function1dd650(ownerFaction, a_actor->formID == TESNPC::kPlayerBaseID) >= a_rank) {
                    result = true;
                } else if (a_actor == g_player3230778->fldobjectReference && g_player3230778->Function75b060(ownerFaction) > 0) {
                    result = true;
                }
            }
        }
    }
    return result;
}
