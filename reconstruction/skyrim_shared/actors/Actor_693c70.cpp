// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community declarations; CrashLogger PDB names and layout; sibling symbol map; Fallout 4 and New Vegas sibling decompilations; merged units named in the header).
// Code origin: original reconstruction from the pinned image listing; names and small inline helpers as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x693c70 Actor::InitPackageLocation693c70
// CI hash: 0x693c70 ?InitPackageLocation693c70@Actor@@QEAA_N_N@Z
// Adapted bodies: none in this file; the header names its own
#include "Actor_693c70.h"

namespace
{
    constexpr float kMaxSearchRadius = 5000.0f;
    constexpr float kMaxMinRadius = 256.0f;
    constexpr float kActorReach = 256.0f;
    constexpr float kFitDistance = 512.0f;
    constexpr float kPackageRadius = -1.0f;
}

// Places the actor at its package's starting location, or on the nearest standable navmesh point avoiding nearby actors.
bool Actor::InitPackageLocation693c70(bool a_evenIfHeld)
{
    bool result = false;
    if (!IsSittingOrSleeping() && (!IsHeldInPlace() || a_evenIfHeld) &&
        (GetState1().flyState == FLY_STATE::kNone || GetState1().flyState == FLY_STATE::kPerching)) {
        bool        canPlace = true;
        TESPackage* package = nullptr;
        if (currentProcess) {
            package = currentProcess->currentPackage.package;
        }
        if (package && package->packLoc && package->IsActorAtLocation(this, false, kPackageRadius, false)) {
            if (package->packType == PACKAGE_PROCEDURE_TYPE::kTravel && package->GetLocationReference(this) &&
                package->GetLocationReference(this)->GetBaseObject() == g_markerBase31df270) {
                canPlace = false;
            } else if (package->packLoc->Function4a3480() == PackageLocation::kNearEditorLocation && package->GetLocationRadius(this) == 0) {
                canPlace = false;
            }
        }
        if (canPlace) {
            const NiPoint3 oldPosition = data.location;
            NiPoint3       position = oldPosition;
            float          radius = 0.0f;
            bool           searchNearby = false;
            float          heading = GetHeading(false);

            if (package) {
                const PACKAGE_PROCEDURE_TYPE packType = package->packType;
                {
                    ActorPackage* const actorPackage = currentProcess->GetCurrentPackage();
                    BSSpinLockGuard     guard(actorPackage->packageLock);
                    // BUG: original tests actorPackage for null after already binding actorPackage->packageLock.
                    if (actorPackage && packType == PACKAGE_PROCEDURE_TYPE::kPackage) {
                        // NOTE: original asks for the world space and does not use it.
                        GetWorldSpace();
                        BGSVisitProceduresInitActorLocation visitor;
                        currentProcess->Function6e7dd0(this, actorPackage, &visitor, g_secondsSinceLastFrame3275608, true, false);
                        canPlace = visitor.canPlace;
                        if (canPlace) {
                            BGSAIWorldLocation* const location = visitor.location;
                            if (visitor.hasPosition && location && location->Slot05(this)) {
                                position = location->GetPosition();
                                TESObjectCELL* const cell = location->GetCell();
                                TESWorldSpace* const worldSpace = location->GetWorldSpace();
                                searchNearby = visitor.searchNearby;
                                if (cell || worldSpace) {
                                    const float locationRadius = location->GetRadius();
                                    radius = locationRadius < kMaxSearchRadius ? locationRadius : kMaxSearchRadius;
                                }
                            }
                            if (location && location->HasHeading()) {
                                heading = location->GetHeading();
                            }
                        }
                    }
                }
            }
            if (canPlace) {
                if (radius > 0.0f || searchNearby) {
                    BSPathingLocation center = Pathing::GetSingleton()->MakePathingLocation(position, GetParentCell(), GetWorldSpace());
                    const bool        hasNavMesh = Function11b7580(center);
                    const float       halfRadius = radius * 0.5f;
                    const float       minRadius = halfRadius < kMaxMinRadius ? halfRadius : kMaxMinRadius;
                    if (hasNavMesh) {
                        const bool swims = Function674540();

                        BSPathfindingTemporary<PathingRequestClosePoint> request;
                        request.start.location = center;
                        request.minRadius = minRadius;
                        request.closePoint = center;
                        request.maxRadius = radius;
                        request.flag138 = searchNearby;
                        request.SetAllowsWalking(race->Walks());
                        request.SetAllowsSwimming(!race->Walks() && swims);
                        request.flag139 = true;
                        Pathing::GetSingleton()->Function4d7ec0(BSTSmartPointer<PathingRequestClosePoint>(&request), position);

                        if ((searchNearby || swims) && CompareDistance(position, center.location, radius) > 0) {
                            BSPathfindingTemporary<PathingRequestClosePoint> secondRequest;
                            secondRequest.start.location = center;
                            secondRequest.minRadius = minRadius;
                            secondRequest.closePoint = center;
                            secondRequest.maxRadius = radius;
                            secondRequest.flag138 = false;
                            secondRequest.SetAllowsWalking(race->Walks());
                            secondRequest.SetAllowsSwimming(swims);
                            secondRequest.flag139 = true;
                            Pathing::GetSingleton()->Function4d7ec0(BSTSmartPointer<PathingRequestClosePoint>(&secondRequest), position);
                        }
                        if (CompareDistance(position, center.location, radius) > 0) {
                            position = center.location;
                        }
                    }
                } else {
                    BSTSmartPointer<BSPathingCell> pathingCell;
                    if (Pathing::GetSingleton()->GetPathingCell(position, GetParentCell(), GetWorldSpace(), pathingCell)) {
                        Pathing::GetSingleton()->FindClosestPointOnNavmesh(pathingCell, data.location, position);
                    }
                }

                if (!g_tes32303b8->Function1a2050(&position)) {
                    position = oldPosition;
                }

                BSPathingLocation       start = Pathing::GetSingleton()->MakePathingLocation(position, this);
                BSPathingAvoidNodeArray avoidNodes;
                ActorCollector4db970    collector(&avoidNodes, this, kActorReach);
                g_processLists219e570->ForEachHighActor(collector);

                const float ownRadius = GetRadius();
                if (g_player3230778->parentCell) {
                    float playerRadius = g_player3230778->GetRadius();
                    if (g_player3230778->IsOnMount()) {
                        NiPointer<Actor> mount;
                        if (g_player3230778->GetMount(mount) && mount) {
                            playerRadius = mount->GetMoverRadius();
                        }
                    }
                    avoidNodes.Add(g_player3230778->data.location, playerRadius, ownRadius);
                }

                BSPathingLocation      fittingLocation;
                NavMeshSearchFitSphere search;
                if (search.FindFittingLocation(start, kFitDistance, ownRadius, fittingLocation, &avoidNodes, true, false)) {
                    position = fittingLocation.location;
                }

                if (IsTaskPoolRequired()) {
                    SetPosition(position);
                    g_taskQueue3242650->Function668bd0(this, &position, heading, false);
                } else {
                    SetPositionAndController(position, true);
                    SetRotationZ(heading);
                }

                result = true;
            }
        }
    }
    return result;
}
