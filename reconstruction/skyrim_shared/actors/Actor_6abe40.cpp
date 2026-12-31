// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source names, through merged units; the image's run-time type information; the pinned image listing; the sources of the included shared headers).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x6abe40 Actor::Function6abe40
// CI hash: 0x6abe40 ?Function6abe40@Actor@@QEAA_NPEAV1@@Z
// Adapted bodies: the search for the actor's own horse, from Actor::FindHorsetoRideOnLoad in bsscript/Actor_6abc90.cpp; the header names those of its helpers
#include "Actor_6abe40.h"

// Sends the actor to a mount, by default its own horse or another one it may take, and has it get on. An actor that is
// simulated only roughly is handed to the interaction queue; any other one gets a package for it, or gets up first when it
// sits or sleeps. Tells whether the actor was given something to do itself.
bool Actor::Function6abe40(Actor* a_mount)
{
    {
        const AutoMemContext context(kMoverContext);
        GetActorMover()->Function790790();
    }

    Actor* mount = a_mount;
    if (!mount) {
        ReferencePointer_6abe40 reference(extraList.GetHorseHandle());
        if (!reference && Get3D2()) {
            reference = Function6b5f30(false);
        }
        if (reference) {
            mount = reference->AsActor();
        }
    }

    bool started = false;
    if (Function6d3720(mount)) {
        if (!currentProcess || currentProcess->processLevel <= AIProcess::kHighestActiveLevel) {
            if (actorState1.sitSleepState == ActorState::ActorState1::kSitSleepNormal) {
                if (this == g_actor31df300) {
                    g_player3230778->GetActorMover()->Function791800();
                    g_player3230778->Function756ba0(true);
                }
                currentProcess->Function725c00(mount, 0.0f, 0.0f, 0.0f);

                const AutoMemContext context(kPackageContext);
                TESPackage* const package = Function496a80(kMountActor);
                package->packFlags &= ~TESPackage::kClearedPackageFlags;
                PackageLocation location;
                location.SetLocReference(mount);
                package->Function497dd0(&location);
                PackageTarget pkgTarget;
                package->Function4982d0(&pkgTarget);
                package->procedureType = PACKAGE_PROCEDURE_TYPE_ba5a54aa::PACKAGE_PROCEDURE_TYPE__MountActor;
                package->packTarg->Function4a5bd0(PackageTarget::kReferenceTarget);
                package->packTarg->SetTargReference(mount);
                if (currentProcess->package) {
                    package->CopyAllFlags(currentProcess->package);
                }
                currentProcess->ComputeLastTimeProcessed();
                PutCreatedPackage(package, true, true);
                mount->StopMovement();

                // The rider joins the mount's collision group, so that the two do not collide.
                const std::uint32_t group = mount->QueryCollisionFilter().GetSystemGroup();
                if (group) {
                    Get3D2()->SetCollisionLayerAndGroup(NiAVObject::kBipedNoCC, group);
                }

                // Anyone but the player gets more time to climb on a flying mount; the setting is put back once both have started.
                const float timeout = g_mountTimeoutSetting.floatValue;
                if (mount->race->IsFlying() && this != g_actor31df300) {
                    g_mountTimeoutSetting.floatValue = kFlyingMountTimeout;
                }
                mount->UpdateMountDismountState(true);
                UpdateMountDismountState(true);
                g_mountTimeoutSetting.floatValue = timeout;
            } else {
                InitiateGetUpPackage();
            }
            started = true;
        } else {
            const AutoMemContext context(kInteractionContext);
            const BSTSmartPointer<RefrInteraction> interaction(new MountInteraction(this, mount));
            Function78cf30(interaction);
        }
    }
    return started;
}
