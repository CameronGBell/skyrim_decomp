// Source exposure: mixed (names and bodies from the Fallout 4 sibling (f4_decomp); Fallout 4 PDB names, the CrashLogger PDB and other names in merged units of this repository; run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in the included bsscript/Actor_6b6a90.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_5_f4.cpp:709 BGSProcedureHover::ProcessLow (CC0-1.0)
// Adapted bodies: the part that asks the mover about the last request, from the merged BGSProcedureHover_4751f0.cpp, which follows the cited sibling body (CC0-1.0)
// 0x4786a0 BGSProcedureOrbit::ProcessLow
// CI hash: 0x4786a0 ?ProcessLow@BGSProcedureOrbit@@QEBAXAEAVBGSProcessContext@@@Z
// kLeastRadiusParam, kMostRadiusParam, kHeightParam, kDefaultLeastRadius, kDefaultMostRadius, kDefaultHeight, mostParam, leastParam, most, least, smaller, larger, radius: GUESS(low)
// kPathingContext, memoryContext, actor, state, location, position, needsRequest, controller, query, currentRequest, request: as in the merged BGSProcedureHover_4751f0.cpp, labelled there
#include "BGSProcedureOrbit_4786a0.h"

namespace
{
// The parameters for the two ends of the range of the circle's radius, and for how high above the place to fly.
constexpr std::uint32_t kLeastRadiusParam = 1;
constexpr std::uint32_t kMostRadiusParam = 2;
constexpr std::uint32_t kHeightParam = 3;
// What counts for a package without them.
constexpr float kDefaultLeastRadius = 3000.0f;
constexpr float kDefaultMostRadius = 3500.0f;
constexpr float kDefaultHeight = 1000.0f;
// The memory context that path requests are made under.
constexpr std::uint32_t kPathingContext = 0x4E;
}

// Has the actor circle above its package's place. An actor that is not cruising yet starts to. A cruising one follows a path request to
// the end, which finishes the step; a new request is made unless the actor still follows the last one and that one has not failed.
void BGSProcedureOrbit::ProcessLow(BGSProcessContext& a_context) const
{
    Actor* const                actor = a_context.rParams.pActor;
    BGSProcedureOrbitExecState& state = static_cast<BGSProcedureOrbitExecState&>(a_context.rExecState);
    if (!actor->currentProcess) {
        return;
    }
    InitExecState(a_context);
    if (!Function673b40(actor)) {
        return;
    }

    if (actor->GetFlyState() == FLY_STATE::kCruising) {
        bool needsRequest = true;
        if (state.spPathRequest.ptr) {
            BSTSmartPointer<MovementControllerNPC> controller = QMovementControllerNPC(actor);
            if (controller) {
                const IMovementQueryPathingState* const query =
                    static_cast<const IMovementQueryPathingState*>(controller->FindRegistrant(IMovementQueryPathingState::TypeString));
                if (query) {
                    BSTSmartPointer<BSPathingRequest> currentRequest;
                    query->GetCurrentRequest(currentRequest);
                    if (currentRequest && state.spPathRequest.ptr == currentRequest.get()) {
                        if (query->IsRequestComplete(currentRequest) == IMovementQueryPathingState::kYes) {
                            needsRequest = false;
                            a_context.SetNodeSucceeded();
                        } else {
                            needsRequest = query->IsRequestFailed(currentRequest) == IMovementQueryPathingState::kYes;
                        }
                    }
                }
            }
        }
        if (needsRequest) {
            AutoMemContext                   memoryContext(kPathingContext);
            const BGSPackageDataFloat* const mostParam = GetParamAs<BGSPackageDataFloat>(Parameters, kMostRadiusParam, a_context.rParams.GetDataList());
            const BGSPackageDataFloat* const leastParam = GetParamAs<BGSPackageDataFloat>(Parameters, kLeastRadiusParam, a_context.rParams.GetDataList());
            const float                      most = mostParam ? mostParam->GetValue() : kDefaultMostRadius;
            const float                      least = leastParam ? leastParam->GetValue() : kDefaultLeastRadius;
            const float                      smaller = least < most ? least : most;
            const float                      larger = least > most ? least : most;
            const IAIWorldLocation* const    location = state.pTargetLocation;
            if (location) {
                NiPoint3    position = location->GetLocation();
                const float radius = Function1d6e40(smaller, larger);
                position.z += GetFloatParam(a_context, kHeightParam, kDefaultHeight);
                BSTSmartPointer<PathingRequestFly> request(new PathingRequestFly);
                request->actorHandle = actor->CreateRefHandle();
                BuildRequest(actor, request, position, location->GetCell(), location->GetWorldSpace(), radius, nullptr);
                if (SetPathfindingGoal(actor, request)) {
                    state.spPathRequest.Function467bc0(request.get());
                }
            } else {
                a_context.SetNodeFailed();
            }
        }
    } else {
        actor->SetFlyState(FLY_STATE::kCruising);
    }
}
