// Source exposure: mixed (sibling sources; the pinned image listing; community headers, CrashLogger PDB names, address library names, names from the 2013 linker map symbol file and in merged units through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e360d0.cpp:189
// 0x6f13b0 AIProcess::ProcessActivateOneHour
// Adapted bodies: AIProcess::ProcessActivateOneHour follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// sptarget, dest, teleport, cell, radius, targetActor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TargetManager, TargetPointer, CompareDistance, kAmbushRadius, kDoorDistance, kProcessHigh, a_distance, a_other, a_point, delta, distanceSq, isAtTarget, limit, limitSq, package, targetRef: GUESS(low)
#include "AIProcess_6f13b0.h"

#include <cmath>

namespace
{
    using TargetManager = HandleManager17ebe0<TESObjectREFR>;
    using TargetPointer = BSPointerHandleSmartPointer<TargetManager>;

    // The target of an ambush counts as in place within this distance.
    constexpr std::int32_t kAmbushRadius = 300;
    // While the player is not close, an actor reaches a door from this far away.
    constexpr float kDoorDistance = 128.0f;
    // The process type of an actor close to the player.
    constexpr std::int32_t kProcessHigh = 0;

    // Below zero when two points are nearer to each other than a distance, above zero when they are farther apart.
    inline std::int32_t CompareDistance(const NiPoint3& a_point, const NiPoint3& a_other, const float& a_distance)
    {
        const NiPoint3 delta = a_point - a_other;
        const float limit = a_distance;
        const float distanceSq = delta.SqrLength();
        const float limitSq = limit * limit;
        if (distanceSq < limitSq) {
            return -1;
        }
        if (distanceSq > limitSq) {
            return 1;
        }
        return 0;
    }
}

// Has the actor go to the target of its package and use it: open a door, take the wanted object, start a fight. The steps differ for actors
// close to the player and for those a little farther off. Returns true when the package moved on after an object was used or, farther from the
// player, after an actor was reached.
bool AIProcess::ProcessActivateOneHour(Actor* a_actor)
{
    if (high) {
        TESPackage* package = GetPackageThatIsRunning();
        if (package) {
            // NOTE: original: nothing goes by the answer.
            a_actor->IsPathingComplete();
            TargetPointer sptarget(target);
            if (!sptarget) {
                SetTargetForPackage(a_actor);
                TargetManager::GetSmartPointer(target, sptarget);
            }
            if (!sptarget) {
                AddToProcedureIndexRunning(a_actor, 1);
            } else {
                TESObjectREFR* targetRef = sptarget.get();
                if (targetRef->IsDead(true) && !acquireObject) {
                    package->SetNeverRun(targetRef, true);
                    return false;
                }
                if (sptarget->IsDeleted() || sptarget->IsDisabled()) {
                    if (sptarget->IsDeleted()) {
                        package->SetNeverRun(targetRef, true);
                    }
                    AddToProcedureIndexRunning(a_actor, 1);
                    return false;
                }
                if (package->GetPackType() == PACKAGE_PROCEDURE_TYPE::kAmbush && !package->IsTargetAtLocation(a_actor, kAmbushRadius)) {
                    AddToProcedureIndexRunning(a_actor, -1);
                }

                bool isAtTarget;
                if (targetRef->GetTeleportData()) {
                    isAtTarget = CompareDistance(targetRef->Function3010a0(), a_actor->location, g_minLocationRadius20a0280) <= 0;
                } else {
                    isAtTarget = package->IsActorAtRefTarget(a_actor, false);
                }
                // Not there yet: walk on, and look again after that.
                if (!isAtTarget && !a_actor->DidPathingFail()) {
                    if (a_actor->GetSitSleepState() != SIT_SLEEP_NORMAL) {
                        StopInteractingIfAllowed722280(a_actor);
                    }
                    NiPoint3 dest;
                    if (!targetRef->GetTeleportData()) {
                        dest = targetRef->location;
                    } else {
                        dest = targetRef->Function3010a0();
                    }
                    TESObjectCELL* cell = targetRef->parentCell;
                    const float radius = package->GetPackageRadiusActorToRefTarget(a_actor, false);
                    a_actor->SetPathfindingGoal(dest, cell, targetRef->GetWorldSpace(), radius, nullptr);
                    if (a_actor->GetCurrentProcessType() != kProcessHigh) {
                        return false;
                    }
                    if (targetRef->GetTeleportData()) {
                        if (CompareDistance(targetRef->Function3010a0(), a_actor->location, g_minLocationRadius20a0280) <= 0) {
                            isAtTarget = true;
                        }
                    } else if (package->IsActorAtRefTarget(a_actor, false)) {
                        isAtTarget = true;
                    }
                }
                if (isAtTarget && !(a_actor->DidPathingFail() && package->HasPackFlag(TESPackage::kMustComplete))) {
                    // An object is used or taken from; an actor is robbed or attacked.
                    Actor* targetActor = targetRef->IsActor();
                    if (!targetActor) {
                        SetTargetActivated(true);
                        if (acquireObject) {
                            targetRef->ActivateRef(a_actor, 1, acquireObject->pObject, acquireObject->iAmount, false);
                            --numberItemsActivate;
                            delete acquireObject;
                            acquireObject = nullptr;
                            ClearTarget();
                            if (numberItemsActivate < 1) {
                                if (package->procedureType == PACKAGE_PROCEDURE_TYPE::kSpectator && package->duration == 0) {
                                    AddToProcedureIndexRunning(a_actor, 2);
                                } else {
                                    AddToProcedureIndexRunning(a_actor, 1);
                                }
                                return true;
                            }
                        } else {
                            targetRef->ActivateRef(a_actor, 0, nullptr, 1, false);
                            AddToProcedureIndexRunning(a_actor, 1);
                            return true;
                        }
                    } else {
                        if (targetRef == g_player3230778 && g_player3230778->IsSleepingorResting() && !g_player3230778->BlocksSleepInterrupt()) {
                            g_player3230778->InterruptSleep();
                            AddToProcedureIndexRunning(a_actor, -2);
                            return false;
                        }
                        if (acquireObject) {
                            if (targetRef->IsDead(false) || acquireObject->bSteal) {
                                targetRef->ActivateRef(a_actor, 1, acquireObject->pObject, acquireObject->iAmount, false);
                                --numberItemsActivate;
                                delete acquireObject;
                                acquireObject = nullptr;
                                ClearTarget();
                            } else if (acquireObject->bKill) {
                                EnterCombat(a_actor, targetActor, nullptr);
                            }
                            if (numberItemsActivate <= 0) {
                                AddToProcedureIndexRunning(a_actor, 2);
                            }
                        } else if (targetRef != g_player3230778) {
                            AddToProcedureIndexRunning(a_actor, 2);
                            return false;
                        }
                    }
                }
            }
        }
    } else if (middleHigh) {
        TESPackage* package = GetPackageThatIsRunning();
        TargetPointer sptarget(target);
        if (!sptarget) {
            SetTargetForPackage(a_actor);
            TargetManager::GetSmartPointer(target, sptarget);
        }
        if (sptarget && !sptarget->IsDeleted()) {
            if (package->GetPackType() == PACKAGE_PROCEDURE_TYPE::kAmbush && !package->IsTargetAtLocation(a_actor, kAmbushRadius)) {
                AddToProcedureIndexRunning(a_actor, -1);
            }
            DoorTeleportData* const teleport = sptarget->GetTeleportData();
            if ((teleport && std::sqrt((sptarget->Function3010a0() - a_actor->location).SqrLength()) > kDoorDistance) ||
                (!teleport && !currentPackage.package->IsActorAtRefTarget(a_actor, false))) {
                if (a_actor->GetSitSleepState() != SIT_SLEEP_NORMAL) {
                    StopInteractingIfAllowed722280(a_actor);
                }
                // NOTE: original: works out where to go and does nothing with it.
                NiPoint3 dest;
                if (sptarget->GetTeleportData()) {
                    dest = sptarget->Function3010a0();
                } else {
                    dest = sptarget->location;
                }
            } else {
                if (sptarget.get() == g_player3230778 && g_player3230778->IsSleepingorResting() && !g_player3230778->BlocksSleepInterrupt()) {
                    g_player3230778->InterruptSleep();
                    AddToProcedureIndexRunning(a_actor, -2);
                    return false;
                }
                if (!sptarget->IsActor()) {
                    SetTargetActivated(true);
                    sptarget->ActivateRef(a_actor, 0, nullptr, 1, false);
                    AddToProcedureIndexRunning(a_actor, 1);
                    return true;
                } else {
                    // NOTE: original: the same test as above, with another step for the package.
                    if (sptarget.get() == g_player3230778 && g_player3230778->IsSleepingorResting() && !g_player3230778->BlocksSleepInterrupt()) {
                        g_player3230778->InterruptSleep();
                        AddToProcedureIndexRunning(a_actor, -1);
                        return false;
                    }
                    SetTargetActivated(true);
                    AddToProcedureIndexRunning(a_actor, 1);
                    return true;
                }
            }
        } else {
            AddToProcedureIndexRunning(a_actor, 1);
        }
    }
    return false;
}
