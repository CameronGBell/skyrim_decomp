// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the Fallout 4 symbol file, through a merged unit; sibling sources, through merged units; the pinned image listing; the sources the included headers name).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6a8d40 Actor::Function6a8d40
// CI hash: 0x6a8d40 ?Function6a8d40@Actor@@QEAA?AW4MovementMessageResult@@AEBVMovementMessagePathComplete@@@Z
// Adapted bodies: the inline bodies named in the header
// kActionPriority, request, action, actionData, takeOff, hover, heading, setWarp: GUESS(low)
#include "Actor_6a8d40.h"

// guess: the ordinary priority of an action.
constexpr std::uint32_t kActionPriority = 0;

// Handles the message that the actor reached the end of its path. When the path was a flight, the actor goes on
// with what the request asked for: it takes off, hovers, lands or begins its action. A message about a request
// that is no longer the current one changes nothing here, but the listeners still hear of it.
MovementMessageResult Actor::Function6a8d40(const MovementMessagePathComplete& a_message)
{
    BSTSmartPointer<PathingRequest> request;
    GetActorMover()->Function792040(request);

    if (a_message.spRequest && (!request || a_message.spRequest.get() == request.get())) {
        if (a_message.spRequest->GetTypeId() == PathingRequestFlyTakeOff::Function4f7960()) {
            switch (GetFlyState()) {
            case FLY_STATE::kNone:
            case FLY_STATE::kPerching: {
                TESActionData actionData(kActionPriority, this, static_cast<BGSAction*>(BGSDefaultObjectManager::GetSingleton()->GetObject(BGSDefaultObjectManager::kActionFlyStart)), nullptr);

                BSTSmartPointer<PathingRequest> current;
                GetActorMover()->Function792040(current);
                const PathingRequestFlyTakeOff* const takeOff = PathingRequestFlyTakeOff::FromRequest(current);
                if (takeOff && takeOff->flightIdle) {
                    actionData.animEvent.Copy(takeOff->flightIdle->animEventName);
                }

                SetupGraphTweener(data.location, NiPoint3(0.0f, 0.0f, data.angle.z));
                g_actorMediator3230a38->DoAction(actionData);
                break;
            }
            case FLY_STATE::kHovering: {
                TESActionData actionData(kActionPriority, this, static_cast<BGSAction*>(BGSDefaultObjectManager::GetSingleton()->GetObject(BGSDefaultObjectManager::kActionHoverStop)), nullptr);

                BSTSmartPointer<PathingRequest> current;
                GetActorMover()->Function792040(current);
                const PathingRequestFlyTakeOff* const takeOff = PathingRequestFlyTakeOff::FromRequest(current);
                if (takeOff && takeOff->flightIdle) {
                    actionData.animEvent.Copy(takeOff->flightIdle->animEventName);
                }

                g_actorMediator3230a38->DoAction(actionData);
                break;
            }
            }
        } else if (a_message.spRequest->GetTypeId() == PathingRequestFlyHover::Function4f63c0()) {
            TESActionData actionData(kActionPriority, this, static_cast<BGSAction*>(BGSDefaultObjectManager::GetSingleton()->GetObject(BGSDefaultObjectManager::kActionHoverStart)), nullptr);

            BSTSmartPointer<PathingRequest> current;
            GetActorMover()->Function792040(current);
            if (current && current->GetTypeId() == PathingRequestFlyHover::Function4f63c0()) {
                const PathingRequestFlyHover* const hover = static_cast<const PathingRequestFlyHover*>(current.get());
                if (hover->flightIdle) {
                    actionData.animEvent.Copy(hover->flightIdle->animEventName);
                }

                const BSPathingGoal& goal = current->goal;
                const float          heading = GetTargetAngle11cb160(goal, goal.location);
                SetupGraphTweener(hover->hoverPoint, NiPoint3(0.0f, 0.0f, heading));
            }

            if (!g_actorMediator3230a38->DoAction(actionData)) {
                SetFlyState(FLY_STATE::kHovering);
            }
        } else if (a_message.spRequest->GetTypeId() == PathingRequestFlyLand::Function4f6ed0()) {
            StopFlight(false);
        } else if (a_message.spRequest->GetTypeId() == PathingRequestFlyAction::Function4f5b00()) {
            Function6b6cb0();
        }
    }

    IMovementSetWarp* const setWarp = static_cast<IMovementSetWarp*>(movementController->GetInterface(g_movementSetWarpName324fe60));
    if (setWarp) {
        setWarp->OnPathComplete(a_message.spRequest);
    }
    g_pathEventManager32309f0->Function12119d0(a_message.spRequest.get(), true);
    return MovementMessageResult::kHandled;
}
