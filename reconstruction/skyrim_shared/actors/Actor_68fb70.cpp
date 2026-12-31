// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names; Fallout 4 and Fallout: New Vegas sibling names; merged units of this project; the sources the included headers name).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies; names are labelled in the header and below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x68fb70 Actor::InitiateAlarmPackage68fb70
// CI hash: 0x68fb70 ?InitiateAlarmPackage68fb70@Actor@@QEAAXPEAVCrime@@H_NPEAV1@@Z
// context, scene, criminal, crimeFaction, guardFaction, flee, maxGuards, package, running, previous, alarm, location, target, process: GUESS(low)
// Adapted bodies: the inline helpers named in the header
#include "Actor_68fb70.h"

// Makes the actor answer a crime, or the actor that committed it, with an alarm package. A guard first takes the crime up for
// its own faction and scares off a criminal other than the player; too many guards on one criminal, or a guard that attacks at
// once, need no package. An actor that is answering an alarm already gets the crime added to that package.
void Actor::InitiateAlarmPackage68fb70(Crime* a_crime, std::int32_t a_procedureIndex, bool a_callForHelp, Actor* a_criminal)
{
    AutoMemContext context(kPackageContext);
    if (GetLifeState() == ACTOR_LIFE_STATE::kRestrained || GetLifeState() == ACTOR_LIFE_STATE::kUnconcious || IsInCombat() || Function6c98c0()) {
        return;
    }
    if (a_criminal && a_criminal->currentProcess->Function6eb4e0()) {
        return;
    }

    if (HasSceneExtra()) {
        BGSScene* const scene = GetCurrentScene();
        if (!scene || !scene->IsInterruptible()) {
            return;
        }
        scene->Function3a8060(false);
    }

    if (IsGuard()) {
        if (a_crime && !a_criminal) {
            const ActorRefPtr criminal(a_crime->GetCriminal());
            if (!criminal) {
                return;
            }
            a_criminal = criminal.get();
        }
        if (currentProcess) {
            currentProcess->SetIsAlerted(true);
        }

        if (a_crime) {
            TESFaction* const crimeFaction = a_crime->crimeFaction;
            TESFaction* const guardFaction = GetCrimeFaction();
            const ActorRefPtr criminal(a_crime->GetCriminal());
            // The bounty moves from the faction the crime was held against to the faction of the guard.
            if (guardFaction && crimeFaction != guardFaction) {
                if (!a_crime->guardReacted) {
                    a_crime->crimeFaction = guardFaction;
                    if (criminal) {
                        criminal->RemoveCrimeGoldValue(crimeFaction, a_crime->IsViolent7b7810(), -a_crime->GetAmount());
                        criminal->ModCrimeGoldValue(guardFaction, a_crime->IsViolent7b7810(), a_crime->GetAmount());
                    }
                } else {
                    return;
                }
            }
            a_crime->guardReacted = true;

            if (criminal && criminal.get() != g_player3230778 && !criminal->IsInCombat() && criminal->IsPersistent()) {
                if (!criminal->Function691aa0()) {
                    criminal->InitiateFlee(this, false, true, true, nullptr, nullptr, -1.0f, -1.0f);
                }
                FleePackage* const flee = dynamic_cast<FleePackage*>(criminal->GetCurrentPackage());
                if (flee) {
                    flee->Function7baad0(GetHandle(this));
                }
            }
        }

        const std::int32_t maxGuards = g_maxGuardsCrimeResponseSetting.data.i;
        if (a_criminal->currentProcess->Function6fd9a0() >= maxGuards) {
            return;
        }
        if (currentProcess && currentProcess->processLevel == 0 &&
            ((a_criminal == g_player3230778 && Function684450()) || a_criminal->IsAttackOnSight())) {
            currentProcess->Function6f5520(this, a_criminal, nullptr);
            return;
        }
        a_criminal->currentProcess->Function6fd9c0(1);
    }

    if (GetSitSleepState() == SIT_SLEEP_STATE::kIsSleeping) {
        InitiateGetUpPackage();
    }

    // The package the actor follows when nothing interrupts it.
    const TESPackage* package = GetSavedPackage();
    if (package && package->IsInterruptPackage()) {
        package = extraList.GetPackage();
    }

    if (a_crime) {
        // The criminal is only kept alive while the others are told.
        const ActorRefPtr criminal(a_crime->GetCriminal());
        if ((IsInCombat() || IsDead(false) || Function691aa0() ||
             (package && package->IsUnk22() && a_crime->GetVictim() != currentProcess->GetTarget())) &&
            a_callForHelp && !IsDead(false) && !a_crime->reported) {
            currentProcess->CallforHelpQueued(this, a_crime);
        }
    }

    currentProcess->ClearRunOncePackage(this);
    AlarmPackage* running = nullptr;
    if (GetCurrentPackage()) {
        if (GetCurrentPackage()->packData.packType == PackageType::kAlarm) {
            running = static_cast<AlarmPackage*>(GetCurrentPackage());
        } else if (GetCurrentPackage()->IsInterruptPackage()) {
            EndCurrentPackage(false);
        }
    }

    if (!running) {
        Function6a6050(1.0f);
        const TESPackage* const previous = currentProcess->package;
        AlarmPackage* const     alarm = new AlarmPackage(a_crime);
        alarm->Function497810(static_cast<std::uint32_t>(PackageType::kAlarm));
        if (previous) {
            alarm->SetWeaponDrawn(previous->IsWeaponDrawn());
            alarm->SetWeaponsUnequipped(previous->IsWeaponsUnequipped());
        }
        alarm->packData.packFlags |= PACKAGE_DATA::kUnk1 | PACKAGE_DATA::kMustComplete;

        PackageLocation location;
        if (a_crime) {
            location.SetLocReference(ActorRefPtr(a_crime->GetCriminal()).get());
        } else {
            location.SetLocReference(a_criminal);
        }
        alarm->SetPackageLocation(&location);
        PackageTarget target;
        alarm->SetPackageTarget(&target);
        alarm->procedureType = PACKAGE_PROCEDURE_TYPE_ba5a54aa::PACKAGE_PROCEDURE_TYPE__Alarm;
        alarm->packTarg->SetTargType(0);
        if (a_crime) {
            alarm->packTarg->Function4a5c90(a_crime->GetCriminal());
        } else {
            alarm->packTarg->SetTargReference(a_criminal);
        }

        currentProcess->ComputeLastTimeProcessed();
        currentProcess->Function6eab20(this);
        PutCreatedPackage(alarm, false, true);
        if (a_crime) {
            currentProcess->SetTarget(a_criminal, a_crime->GetCriminal());
            a_crime->AddActorToKnowList(GetActorHandle());
        } else {
            ActorProcess* const process = currentProcess;
            process->SetTarget(a_criminal, GetHandle(a_criminal));
        }
        currentProcess->SetProcedureIndexRunning(a_procedureIndex);
    } else if (a_crime) {
        const ActorRefPtr criminal(a_crime->GetCriminal());
        if (ObjectRefPtr(currentProcess->GetTarget()).get() == criminal.get() && !running->HasCrime(a_crime)) {
            running->AddCrime(a_crime);
        }
    }
}
