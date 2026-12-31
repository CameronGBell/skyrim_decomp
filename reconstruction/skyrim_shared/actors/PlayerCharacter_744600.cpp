// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names and sibling names through the header).
// Code origin: reconstructed from the pinned image listing with adapted inline bodies in the header as listed under Adapted bodies; names as labelled in the header and below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// kNoPath, kHighActorJobList, kMovementJobList, kRestoredHealth, kMessageSize, lockData, travelTime, message, length, speed, mount, onFlyingMount, mountCell: GUESS(low)
// beforeMove, startHours, hoursPassed, stop, highActorJobs, movementJobs, scope, afterLoadingMenu, worldSpace, markerWorldSpace, lastMount: GUESS(low)
// target, markerLocation, horseMarker, lastMountWorldSpace, mountCanFollow, arrival, followerMarker, mountPosition, rotation, process, eventSources, endEvent: GUESS(low)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x744600 PlayerCharacter::ExecuteCellTransition
// Adapted bodies: none in this file; inline helpers in PlayerCharacter_744600.h are adapted from merged units and CommonLibSSE-NG as listed in the header
#include "PlayerCharacter_744600.h"

// The job lists that the actors near the player are updated with.
static constexpr int kHighActorJobList = 3;
static constexpr int kMovementJobList = 4;
// What the player gets back on the way.
static constexpr float kRestoredHealth = 2.0f;

// The length of a way that does not exist: the largest float.
static constexpr float kNoPath = 3.402823466e+38f;

static constexpr unsigned int kMessageSize = 0x400;

// Takes the player to a marker on the map. The length of the way decides how much time passes, the actors live through
// that time, and the mount is brought along when it can follow.
void PlayerCharacter::ExecuteCellTransition(TESObjectREFR* a_marker, bool a_autoSave)
{
    if (IsOverEncumbered()) {
        return;
    }

    if (a_autoSave && g_saveOnTravelSetting.GetBool()) {
        g_saveLoadManager3223e60->Function623160();
    }

    g_player3230778->fastTraveling = true;
    if (Actor* const target = ResolveHandle75adf0()) {
        target->Function687cd0(false);
    }
    Function6ae890(false);
    GetCharController()->fallTime = 0.0f;
    if (IsSittingOrSleeping() && !Function6d2f90()) {
        StopInteractingQuick(true);
    }

    PathingLockData lockData(ActorHandle(g_playerHandle3230774), true);
    float travelTime = g_pathing31df208->ComputeTeleportDoorPathLength(g_pathing31df208->MakePathingLocation(g_player3230778),
        g_pathing31df208->MakePathingLocation(a_marker), 0.0f, &lockData, kDoorLockDisposition0);
    if (travelTime == kNoPath) {
        char message[kMessageSize];
        BSsprintf(message, kMessageSize, kNoPathLengthMessage192a540);
        if (a_marker->parentCell) {
            const unsigned int length = static_cast<unsigned int>(strlen(message));
            a_marker->parentCell->GetFormDetailedString(message + length, kMessageSize - length);
        }
        travelTime = 0.0f;
    }

    float            speed = GetFastTravelSpeed6924f0();
    NiPointer<Actor> mount;
    const bool       onFlyingMount = IsOnFlyingMount();
    TESObjectCELL*   mountCell = nullptr;
    if (GetMount(mount) && onFlyingMount) {
        speed = g_flyingMountTravelSpeedSetting.GetFloat();
        mountCell = mount->parentCell;
    }
    travelTime /= g_fastTravelSpeedMultSetting.GetFloat() * speed;

    sleeping = false;
    sleepSeconds = static_cast<unsigned int>(travelTime);
    const PositionPlayerEvent beforeMove = { PositionPlayerEvent::kPreUpdatePackages };
    positionPlayerSource.SendEvent(&beforeMove);

    const float startHours = g_calendar21a05d0->GetHoursPassed();
    g_calendar21a05d0->Update(travelTime);
    const float hoursPassed = g_calendar21a05d0->GetHoursPassed() - startHours;

    // Let everybody else live through the time of the journey.
    bool stop = false;
    g_player3230778->Function6d7850(travelTime);
    g_processLists219e570->UpdateLowProcessStaticGameTimeValues();

    JobList* const highActorJobs = GetJobListByIndex(kHighActorJobList);
    {
        JobScope scope(highActorJobs);
        g_processLists219e570->UpdateHighActors(travelTime, true, highActorJobs);
    }
    highActorJobs->Submit(nullptr, false);
    highActorJobs->Finish();
    highActorJobs->CallClear();
    if (g_processLists219e570->runSchedules) {
        g_processLists219e570->Function783390();
    }

    JobList* const movementJobs = GetJobListByIndex(kMovementJobList);
    {
        JobScope scope(movementJobs);
        g_processLists219e570->Function77c950(travelTime, movementJobs);
    }
    movementJobs->Submit(nullptr, false);
    movementJobs->Finish();
    movementJobs->CallClear();

    g_processLists219e570->UpdateMiddleHighActors(nullptr, &stop, travelTime, true);
    g_processLists219e570->UpdateMiddleLowActors(nullptr, &stop, travelTime, true);
    g_processLists219e570->UpdateNonHighActors(travelTime, true, 1);
    g_processLists219e570->Function77abd0();
    g_player3230778->RestoreHealth(kRestoredHealth);
    sleepSeconds = 0;

    ToggleLoadingMenu(true, a_marker->GetCurrentLocation(), false, true);
    const PositionPlayerEvent afterLoadingMenu = { PositionPlayerEvent::kPostUpdatePackages };
    positionPlayerSource.SendEvent(&afterLoadingMenu);

    {
        TESWorldSpace* const worldSpace = GetWorldSpace();
        TESWorldSpace* const markerWorldSpace = a_marker->GetWorldSpace();

        // A mount that died or belongs to somebody else does not come along.
        ActorRefPtr lastMount(lastRiddenMount);
        if (lastMount.get() && (!lastMount->IsAnOwner(g_player3230778, true, false) || lastMount->IsDead(false))) {
            lastRiddenMount = ActorHandle();
            static_cast<NiPointer<Actor>&>(lastMount) = nullptr;
        }

        const BGSLocation* const markerLocation = a_marker->GetCurrentLocation();
        const ObjectRefPtr horseMarker(ObjectRefHandle(markerLocation ? markerLocation->horseLocMarker.handle : g_nullHandle219e55c));

        TESWorldSpace* const lastMountWorldSpace = lastMount ? lastMount->GetWorldSpace() : nullptr;
        const bool           mountCanFollow =
            (worldSpace && markerWorldSpace && worldSpace == markerWorldSpace && !lastMountWorldSpace) || lastMountWorldSpace == markerWorldSpace;

        if (mount) {
            if ((mountCanFollow || onFlyingMount) && mount->parentCell) {
                mount->parentCell->DetachReference2bfe20(mount.get());
            } else {
                Function6d3660(2);
                Function66fe00();
            }
        }

        NiPoint3 arrival = a_marker->location;
        if (mount && mount->IsFlying()) {
            arrival.z += g_flyingMountArrivalHeightSetting.GetFloat();
        }
        MoveToPositionInWorldSpace(arrival, a_marker->angle, markerWorldSpace, true);

        if (a_marker->GetCurrentLocation()) {
            ObjectRefPtr followerMarker(a_marker->GetCurrentLocation()->GetHorseMarker());
            g_processLists219e570->Function781980(a_marker, true, followerMarker.get());
        } else {
            g_processLists219e570->Function781980(a_marker, false, nullptr);
        }

        if (g_purgeUnusedOnTravelSetting.GetBool()) {
            g_tes32303b8->Function1a9280(false);
        }

        if ((mount || lastMount) && worldSpace && markerWorldSpace) {
            if (!mountCanFollow && !onFlyingMount) {
                Function6ac8e0(lastMount ? lastMount.get() : mount.get());
            } else {
                if (lastMount && lastMount.get() != mount.get()) {
                    if (!horseMarker && mountCanFollow) {
                        // Without a marker for horses the mount waits beside the player.
                        NiPoint3  mountPosition(g_mountMarkerDistance20b7168, 0.0f, 0.0f);
                        NiMatrix3 rotation;
                        rotation.BuildFromAnglesZYX(a_marker->angle.z, 0.0f, 0.0f);
                        mountPosition = rotation * mountPosition + arrival;
                        lastMount->Function677370(mountPosition, a_marker->angle.z, 0.0f, a_marker->GetParentCell(), markerWorldSpace, true);
                    } else {
                        Function6ac8e0(lastMount.get());
                    }
                }
                if (mount) {
                    if (mount->IsFlying()) {
                        g_flyingMountDeparture3244c90 = g_player3230778->location;
                        mount->SetPosition(arrival, true);
                        mount->SetParentCell(mountCell);
                        mount->MoveRefToNewSpace(nullptr, markerWorldSpace);
                        mount->StartFlight(FLY_STATE::kCruising);
                        mount->EvaluatePackage(false, true);
                        if (ActorProcess* const process = mount->currentProcess) {
                            mount->StopMovement();
                            mount->StopCombat();
                            mount->Function687080(0);
                            process->ComputeLastTimeProcessed();
                            process->CheckforNewPackage(mount.get(), true);
                        }
                        mount->Function6af5f0();
                    } else {
                        mount->Function677370(arrival, a_marker->angle.z, 0.0f, a_marker->GetParentCell(), markerWorldSpace, true);
                    }
                }
            }
        }
        g_processLists219e570->Function77abd0();
    }

    sleepSeconds = 0;
    if (g_purgeUnusedOnTravelSetting.GetBool()) {
        g_tes32303b8->Function1a9280(true);
    }
    g_processLists219e570->ProcessHighActorsForFastTravel();
    g_player3230778->fastTraveling = false;
    g_processLists219e570->Function77cd80();
    if (loopSound.IsValid()) {
        loopSound = gDefaultSoundHandle;
        loopSoundCounter = 0;
    }
    ResetCombatGroup();
    currentProcess->Function6ffbe0();
    g_player3230778->unkBE8_0 = false;

    ScriptEventSourceHolder* const eventSources = GetScriptEventSourceHolder();
    const TESFastTravelEndEvent    endEvent = { hoursPassed };
    eventSources->fastTravelEndSource.SendEvent(&endEvent);
}
