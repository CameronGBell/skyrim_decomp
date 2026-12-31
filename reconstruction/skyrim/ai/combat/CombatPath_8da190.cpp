// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the cited sibling file and checked against the pinned image listing
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411d0000_b_f4.cpp:622
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8da190 CombatPath::Function8da190
// Adapted bodies: CombatPath::Function8da190, from src/f4staging/f4blk_1411d0000_b_f4.cpp (CombatPath::BuildRequest, CC0-1.0)
#include "CombatPath_8da190.h"

// What a request says about its actor. kUnkN is a bit whose meaning is not known.
constexpr std::uint32_t kOpensDoors = 1 << 2;
constexpr std::uint32_t kUnk3 = 1 << 3;
constexpr std::uint32_t kUnk4 = 1 << 4;
constexpr std::uint32_t kFightsInWater = 1 << 5;
constexpr std::uint32_t kUnk6 = 1 << 6;
constexpr std::uint32_t kUnk10 = 1 << 10;

// Makes a request for a new path from where the actor stands and lets the combat controller set it up.
void CombatPath::Function8da190()
{
    const ActorPointer18ff80 mover(actorhandle);
    if (mover) {
        BSTSmartPointer<CombatPathingRequest> request(Slot0B());
        request->start.location = g_pathing31df208->BuildFollowPath(mover.get());

        BSPathingActorAttributes& attributes = request->actorAttributes;
        attributes.radius = (mover->GetFlyState() != 0 && mover->GetFlyState() != 5) ? mover->GetFlightRadius() :
                                                                                       mover->Function685970() * g_radiusScale1b5be14;
        attributes.height = mover->GetHeight();
        attributes.data = (attributes.data & ~(kOpensDoors | kUnk3)) | (mover->race->CanOpenDoors() * kOpensDoors + kUnk3);
        if (mover->Function673b20()) {
            attributes.data |= kUnk4;
        } else {
            attributes.data &= ~kUnk4;
        }
        if (mover->FightsInWater()) {
            attributes.data |= kFightsInWater;
        } else {
            attributes.data &= ~kFightsInWater;
        }
        if (mover->Function673b40()) {
            attributes.data |= kUnk6;
        } else {
            attributes.data &= ~kUnk6;
        }
        request->searchParameters.flags &= 0xFFFE;
        request->ClearIndexList();
        attributes.data &= ~kUnk10;
        request->goal.location.SetClientData((request->goal.location.GetClientData() & ~2) | 1);
        const float radius = mover->GetBoundRadius();
        request->goal.goalRadius = radius > 0.0f ? radius : g_defaultRadius17ed6a8;
        request->SetActor(actorhandle);
        if ((attributes.data & (kOpensDoors | kUnk3)) != kUnk3) {
            BSTSmartPointer<PathingLockData> lockData(new PathingLockData(actorhandle, true));
            request->Function11cbe20(BSTSmartPointer<BSPathingLockData>(lockData.get()));
        }
        Slot07();
        Slot08();
        if (mover->combatController && !mover->combatController->SetupPathingRequest(request.get())) {
            state = STATE::kUnreachable;
        }
    }
}
