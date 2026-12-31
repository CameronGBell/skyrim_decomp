// Source exposure: binary-analysis (pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned listing.
// 0x69d450 Character_69d450::SetFactionRank
// Adapted bodies: none
// Cookbook: 0x69d450 16
// CI hash: 0x69d450 ?SetFactionRank@Character_69d450@@QEAAXPEAURankFaction@@C@Z
#include "Character_69d450.h"

// Sets or removes a faction rank on the base or on the instance and refreshes the process.
void Character_69d450::SetFactionRank(RankFaction* faction, signed char rank)
{
    if (!faction) {
        return;
    }
    auto* actorBase = base;
    if (HasFlag(actorBase->data.flags, 5)) {
        actorBase->data.SetRank_1dd700(faction, rank);
    } else {
        MarkChanged(0x80000000);
        RankList list;
        auto& ranks = actorBase->data.factions;
        RankChanges* changes = extras.GetChanges_171100();
        if (changes) {
            list.Collect_1dc190(ranks, changes->ranks);
        } else {
            extras.CreateChanges_170f10();
            changes = extras.GetChanges_171100();
        }
        bool found = false;
        for (RankIterator it = list.begin(); !found && RankIterator(list.end()) != it; ++it) {
            RankFaction*& entry = *it.current;
            found = entry == faction;
            if (found) {
                if (rank == -1) {
                    changes->Remove_1857d0(faction);
                } else {
                    changes->Update_185a00(faction, rank);
                }
            }
        }
        if (!found) {
            changes->Add_1858f0(faction, rank);
        }
        if (this == gRankPlayer) {
            RankEvent event{this, faction, rank};
            RankDispatcher::Get_6c0ea0()->Send_6bf6f0(event);
        }
    }
    Refresh_69cf00(true);
    Recalculate_6acc90();
    if (process && process->state) {
        process->state->flags &= ~0x08000000;
    }
}
