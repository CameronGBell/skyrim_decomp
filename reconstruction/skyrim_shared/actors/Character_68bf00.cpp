// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x68bf00 Character::Function68bf00
// CI hash: 0x68bf00 ?Function68bf00@Character@@QEAAXXZ
// Adapted bodies: BSTArray::data and BSTArray::operator[], from skyrim/ai/ProcessLists_7861a0.h; the compared body is original
#include "Character_68bf00.h"

// Restarts the running package of every follower that is accompanying someone.
void Character::Function68bf00()
{
    const ExtraFollower* const followers = extraList.GetFollower();
    if (followers) {
        for (std::uint32_t i = 0; i < followers->actorFollowers.size(); ++i) {
            const ActorRefPtr actor(followers->actorFollowers[i].actor);
            if (actor && actor->currentProcess) {
                const TESPackage* const package = actor->currentProcess->GetPackageThatIsRunning();
                if (package && package->packType == PACKAGE_PROCEDURE_TYPE::kAccompany) {
                    actor->currentProcess->SetProcedureIndexRunning(0);
                }
            }
        }
    }
}
