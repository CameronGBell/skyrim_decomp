// Source exposure: mixed (community declarations; the public Fallout 4 sibling, whose own version of this function was read after the draft matched; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6eac50 ActorProcess::LoadPackageFromExtraData
// CI hash: 0x6eac50 ?LoadPackageFromExtraData@ActorProcess@@QEAAXPEAVActor@@@Z
// Adapted bodies: ActorProcess::LoadPackageFromExtraData corresponds to the body cited below (CC0-1.0); drafted from the listing, then compared with it and named after it
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e20000_b_f4.cpp:448 (AIProcess::LoadPackageFromExtraData)
// savedTarget, procedureIndex, procedureType, data: GUESS(low)
#include "ActorProcess_6eac50.h"

// Moves the saved package, its target and its progress from the actor's extra data into the process.
// Without a saved package the process starts over and picks one.
void ActorProcess::LoadPackageFromExtraData(Actor* a_actor)
{
    if (a_actor->extraList.GetPackageExtra()) {
        if (a_actor->AsActor()) {
            ClearCurrentDataforProcess(a_actor);
        }

        {
            const BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>> savedTarget(
                a_actor->extraList.GetPackageExtraTarget());
            currentPackage.InitFromPackage(a_actor->extraList.GetPackageExtra(), savedTarget.get(), *a_actor);
        }
        a_actor->AddChangeFlagsForPackage(currentPackage.package);

        std::int32_t       procedureIndex = a_actor->extraList.GetPackageExtraIndex();
        const std::int32_t procedureType = currentPackage.package->procedureType;
        if (procedureType != TESPackage::kNoProcedure && procedureIndex >= Procedure::GetProcedureCount(procedureType)) {
            procedureIndex = 0;
        }
        currentPackage.currentProcedureIndex = procedureIndex;

        SetTarget(a_actor, a_actor->extraList.GetPackageExtraTarget());
        SetLowProcessFlag(kCurrentActionComplete, a_actor->extraList.GetPackageExtraComplete());
        SetLowProcessFlag(kPackageDoneOnce, a_actor->extraList.GetPackageExtraDoneOnce());
        SetLowProcessFlag(kTargetActivated, a_actor->extraList.GetPackageExtraActivate());
        a_actor->extraList.RemovePackageExtra();

        ActorPackageData* const data = a_actor->extraList.GetActorPackageData();
        if (data) {
            a_actor->extraList.SetActorPackageData(nullptr);
            currentPackage.ReplaceInstanceData(data);
            a_actor->extraList.RemoveActorPackageData();
        }
    } else {
        ClearCurrentDataforProcess(a_actor);
        currentPackage.Clear(*a_actor);
        ClearTarget();
        lowProcessFlags &= ~(kTargetActivated | kCurrentActionComplete | kPackageDoneOnce | kPackageIdleDone);
        currentPackage.InitFromPackage(nullptr, nullptr, *a_actor);
        a_actor->extraList.RemovePackageStartLocation();
        SetSandboxLocation(nullptr);
        a_actor->currentProcess->CheckforNewPackage(a_actor, true);
    }
}
