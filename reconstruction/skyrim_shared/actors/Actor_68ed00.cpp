// Source exposure: mixed (community declarations and the sources of Actor_68ed00.h, labelled there; CrashLogger PDB names; sibling source fnv_decomp; the pinned image listing).
// Code origin: see Actor_68ed00.h; names as labelled there
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor.cpp:75050 resembles Actor::InitiateDialogue (CC0-1.0); read for the names of the steps, its body is not taken over
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400872f0.cpp:10 resembles operator new (CC0-1.0); nothing was adapted from it
// Adapted bodies: operator new, from the merged skyrim_shared/refs/ConeProjectile_7e1e60.h; Actor::IsSittingOrSleeping, from the merged skyrim_shared/actors/Actor_679460.cpp
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// CI hash: 0x68ed00 ?InitiateDialogue@Actor@@UEAA_NPEAV1@PEAVPackageLocation@@1@Z
// 0x68ed00 Actor::InitiateDialogue
#include "Actor_68ed00.h"

namespace
{
    constexpr std::uint32_t kMemContextActor = 0x70;
    constexpr std::uint32_t kMemContextMover = 0x4E;
    constexpr std::uint32_t kHeadLimb = 1;
    constexpr std::uint32_t kDialogueProcedure = 10;
    constexpr std::int32_t  kDetectionPriority = 3;
    constexpr std::int32_t  kSeatDistance = 20;
}

// Sends the actor off to talk to somebody: both get one new package, which says where each of them stands and how near they
// have to come. Returns whether the talk could be arranged.
bool Actor::InitiateDialogue(Actor* a_target, PackageLocation* a_loc1, PackageLocation* a_loc2)
{
    AutoMemContext    context(kMemContextActor);
    bool              started = true;
    TESPackage* const previous = currentProcess->currentPackage.package;
    if (GetCurrentScene() || !a_target || !a_target->currentProcess || a_target->IsTryingToEnterFurniture() || a_target->GetCurrentScene()) {
        started = false;
    }
    if (IsDead(false) && IsLimbGone(kHeadLimb)) {
        started = false;
    }
    if (started) {
        currentProcess->ClearRunOncePackage(this);

        TESPackage* const package = new DialoguePackage(ActorHandleOf(this), ActorHandleOf(a_target), true);
        if (previous) {
            package->CopyAllFlags(previous);
        }
        package->SetPackageType(kInGameDialogue);
        package->packData.packFlags |= PACKAGE_DATA::kPackageFlag1 | PACKAGE_DATA::kMustComplete;

        PackageLocation firstLocation;
        if (a_loc1) {
            firstLocation.Copy(*a_loc1, true);
        }
        firstLocation.SetLocReference(this);
        package->SetPackageLocation(&firstLocation);

        PackageLocation secondLocation;
        if (a_loc2) {
            secondLocation.Copy(*a_loc2, true);
        }
        const float extraRange = fSandBoxExtraDialogueRange.data.f;
        secondLocation.SetRadius(static_cast<std::uint32_t>(extraRange + package->GetLocationRadius(this)));
        package->SetPackageSecondLocation(&secondLocation);

        // The package keeps a copy of the target; whom to talk to is set on that copy.
        PackageTarget packageTarget;
        package->SetPackageTarget(&packageTarget);
        package->procedureType = kDialogueProcedure;
        package->packTarg->SetTargType(0);
        package->packTarg->SetTargReference(a_target);

        std::int32_t distance = iAISocialDistanceToTriggerEvent.data.i;
        if (!GetActorMover()->Function791c00()) {
            ActorKnowledge* knowledge = nullptr;
            Target7c3eb0*   detection = nullptr;
            if ((GetProcessLevel() == PROCESS_TYPE::kHigh && (knowledge = currentProcess->Function6ff550(this, a_target)) != nullptr &&
                 (detection = knowledge->sub_1407186C0(kDetectionPriority)) != nullptr && detection->unk15) ||
                (IsSittingOrSleeping(false) && a_target->IsSittingOrSleeping(false))) {
                distance = iAIMaxSocialDistanceToTriggerEvent.data.i;
            }
        }
        if (static_cast<SIT_SLEEP_STATE>(actorState1.sitSleepState) == SIT_SLEEP_STATE::kIsSitting) {
            package->packTarg->SetTargValue(distance + kSeatDistance);
        } else {
            package->packTarg->SetTargValue(distance);
        }

        currentProcess->ComputeLastTimeProcessed();
        currentProcess->Function6f72a0(0);
        currentProcess->Function6eab20(this);

        const ObjectRefHandlePtr furniture(a_target->currentProcess->GetTarget());
        if (furniture) {
            furniture->SetMarkerReserved(0, a_target, true, false);
        }

        PutCreatedPackage(package, false, true);
        dialogueItemTarget = a_target->GetHandle();
        a_target->PutCreatedPackage(package, false, true);
        a_target->currentProcess->AdvanceProcedureIndex(2);
        currentProcess->Function6f2730();
        currentProcess->Function6f2750();

        AutoMemContext moverContext(kMemContextMover);
        GetActorMover()->Function790790();
    }
    return started;
}
