// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers; names in merged units of this repository; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: BGSProcedurePatrol::ProcessStaticPath and the inline helpers of this file.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x47b840 BGSProcedurePatrol::ProcessStaticPath
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_f_f4.cpp:10
// Adapted bodies: BGSProcedurePatrol::ProcessStaticPath and InSameSpace, from the sibling file above of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// state, actor, needsPath, request, mover, data, start, refs, points, path, addToArray, cellA, cellB, spaceB, index, kSlowSpeedIndex, ReferencePointer, repeatable: GUESS(low); names chosen here
#include "BGSProcedurePatrol_47b840.h"

// Holds a reference found by its handle for as long as it is looked at.
using ReferencePointer = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

// The speed index of a slow walk, set after the path has been looked at.
constexpr std::uint32_t kSlowSpeedIndex = 65;

// Whether two references are in the same interior, or outdoors in the same world.
inline bool InSameSpace(TESObjectREFR* apA, TESObjectREFR* apB)
{
    TESObjectCELL* cellA = apA->parentCell;
    TESObjectCELL* cellB = apB->parentCell;
    // NOTE: original makes the same test for each of the two cells.
    if (cellA && !cellA->IsInterior()) {
        cellA = nullptr;
    }
    if (cellB && !cellB->IsInterior()) {
        cellB = nullptr;
    }
    if (cellB || cellA) {
        return cellB == cellA;
    }
    TESWorldSpace* spaceB = apB->GetWorldSpace();
    return apA->GetWorldSpace() == spaceB;
}

// Appends a copy of a place to the list. Unlike the Add of the shared array, the original does not test here whether there was room.
inline void AppendLocation(BSScrapArray<BSPathingLocation>& a_points, const BSPathingLocation& a_location)
{
    const std::uint32_t index =
        a_points.AddUninitialized(BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(&a_points), a_points.capacity(), sizeof(BSPathingLocation));
    new (a_points.data() + index) BSPathingLocation(a_location);
}

// What follows the end of the current path: a patrol that repeats starts over, any other one is done. Gives
// whether it starts over.
inline bool BGSProcedurePatrol::RestartPatrol(BGSProcessContext& arContext, BGSProcedurePatrolExecState& arState) const
{
    BGSPackageDataBool* data = parameters.GetParamAs<BGSPackageDataBool>(2, arContext.rParams.pDataList);
    const bool repeatable = data && data->GetValue();
    if (!repeatable) {
        arState.bDone = true;
        arContext.SetNodeSucceeded();
        return false;
    }
    arState.patrolData->eState = kInit;
    return true;
}

// Gives a patrol that has not started a path through all of its points, when the actor has a patrol point to
// start from in its own space. A walked path first restarts a repeating patrol and ends any other one, and
// no new path is made while the actor is still on the way. The movement speed is set in every case.
void BGSProcedurePatrol::ProcessStaticPath(BGSProcessContext& arContext) const
{
    Actor* actor = arContext.rParams.pActor;
    BGSProcedurePatrolExecState& state = static_cast<BGSProcedurePatrolExecState&>(arContext.rExecState);
    BSTSmartPointer<BSPathingRequest> request;
    actor->GetPathingRequest6a5bc0(request);
    bool needsPath = !request || request.get() != state.pathRequest.ptr;
    if (!needsPath && actor->IsPathingComplete()) {
        needsPath = RestartPatrol(arContext, state);
    }
    if (needsPath) {
        if (state.patrolData->eState == kInit) {
            if (ActorMover* mover = actor->GetActorMover()) {
                InitExecState(arContext);
                if (state.patrolData->QHasPatrolPoints()) {
                    ReferencePointer start(state.patrolData->kPatrolPoints[0]);
                    if (start && InSameSpace(actor, start.get())) {
                        state.patrolData->eState = kTraveling;
                        BSTArray<BSPointerHandle<TESObjectREFR>>& refs = state.patrolData->kPatrolPoints;
                        BSScrapArray<BSPathingLocation> points(refs.size() + 1);
                        BSTSmartPointer<BSPathingSolution> path;
                        AppendLocation(points, g_pathing31df208->MakePathingLocation(actor));
                        BuildPathingLocationArrayFromRefs addToArray = { &points };
                        Function47c5d0(refs, addToArray);
                        g_pathing31ec8d8->MakeSimplePathFromPoints(points, path);
                        if (path) {
                            mover->SetStaticPath(path, request);
                            state.pathRequest.Function467bc0(request.get());
                        }
                    }
                } else {
                    arContext.SetNodeFailed();
                }
            }
        }
    }
    if (actor->currentProcess) {
        actor->currentProcess->SetMovementSpeed(actor, kSlowSpeedIndex, true);
    }
}
