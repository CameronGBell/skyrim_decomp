// Source exposure: mixed (community declarations; the public Fallout 4 sibling, whose own version of this function was read after the first draft matched; CrashLogger PDB names and layout; the 2013 symbol map names through a merged header; the pinned image listing).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6e9350 ActorProcess::CreateFollowforEscort
// CI hash: 0x6e9350 ?CreateFollowforEscort@ActorProcess@@QEAAXPEAVActor@@PEAVTESPackage@@@Z
// Adapted bodies: ActorProcess::CreateFollowforEscort corresponds to the body cited below (CC0-1.0); drafted from the listing, then compared with it and named after it
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e20000_9_f4.cpp:429
// escortedRef, escorted, follow, process: GUESS(low)
#include "ActorProcess_6e9350.h"

// The escorted actor gets a created follow package with the place, distance and flags of the escort package.
// What it was doing is saved first. The player and the escorting actor itself are left alone.
void ActorProcess::CreateFollowforEscort(Actor* a_actor, TESPackage* a_escort)
{
    const TargetPointer6e9350 escortedRef(target);
    if (!escortedRef) {
        return;
    }
    Actor* const escorted = escortedRef->AsActor();
    if (escorted == a_actor || !escorted || escorted == g_player3230778) {
        return;
    }

    if (a_actor->IsInSittingSleepingState(false)) {
        a_actor->StandUp();
    }

    TESPackage* const follow = TESPackage::CreatePackage(TESPackage::kPackageFollow);
    follow->SetPackType(TESPackage::kPackageFollow);
    follow->packData.packFlags |= TESPackage::kPackFlags6;
    follow->SetPackageLocation(currentPackage.package->GetPackageLocation());
    follow->GetPackageLocation()->SetRadius(a_escort->GetEscortFollowDistance());
    follow->SetPackageTarget(currentPackage.package->GetPackageTarget());
    follow->procedureType = TESPackage::kProcedure6;
    follow->GetPackageTarget()->SetTargType(PackageTarget::kTargetReference);
    follow->GetPackageTarget()->SetTargReference(a_actor);
    follow->GetPackageTarget()->SetTargValue(a_escort->GetPackageTarget()->GetTargValue());
    follow->CopyAllFlags(a_escort);

    ActorProcess* const process = escorted->currentProcess;
    process->SetTimeStamp();
    process->SavePackageToExtraData(escorted);
    a_actor->AddFollower(escorted, static_cast<float>(a_escort->GetEscortFollowDistance()));
    escorted->PutCreatedPackage(follow, false, true);
    process->SetTarget(a_actor, GetRefHandle240f50(a_actor));
}
