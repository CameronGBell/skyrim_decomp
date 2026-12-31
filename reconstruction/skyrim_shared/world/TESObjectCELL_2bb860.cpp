// Source exposure: mixed (pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names; project units named in the header; the headers the header includes).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// Adapted bodies: none known from outside the project.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2bb860 TESObjectCELL::IsOwnerOrInOwningFaction
#include "TESObjectCELL_2bb860.h"

// Reports whether the NPC owns the cell: it is the owning NPC, or holds at least the required rank
// in the owning faction. The player's base NPC also counts through a relationship with the owning
// NPC or through the player's own faction standing.
bool TESObjectCELL::IsOwnerOrInOwningFaction(TESNPC* npc)
{
    std::int32_t rank = extraList.GetRank();
    if (rank == kNoRank) {
        rank = 0;
    }
    TESForm* owner = GetOwner();
    bool owned = false;
    if (owner && npc) {
        if (owner->formType == FormType::NPC) {
            if (owner == npc) {
                owned = true;
            } else if (npc == g_player3230778->baseObject) {
                if (BGSRelationship::GetRelationshipFavorPointsValue(g_player3230778->GetBaseObject(), owner) > 0) {
                    owned = true;
                }
            }
        } else {
            TESFaction* faction = nullptr;
            if (owner->formType == FormType::Faction) {
                faction = static_cast<TESFaction*>(owner);
            }
            if (faction) {
                const TESActorBaseData* actorData = npc;
                if (actorData->Function1dd650(faction, npc->formID == kPlayerBaseID) >= rank) {
                    owned = true;
                } else if (npc == g_player3230778->baseObject) {
                    if (g_player3230778->Function75b060(faction) > 0) {
                        owned = true;
                    }
                }
            }
        }
    }
    return owned;
}
