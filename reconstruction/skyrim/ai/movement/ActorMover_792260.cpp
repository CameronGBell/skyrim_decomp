// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; sibling names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x792260 ActorMover::GetDoorOnPath
// CI hash: 0x792260 ?GetDoorOnPath@ActorMover@@QEAA_NAEAV?$BSPointerHandle@VTESObjectREFR@@@@AEAVBSPathingLocation@@@Z
// Adapted bodies: none
// result, controller, path, action, parameter, location, pathingDoor, door, handle: GUESS(low)
#include "ActorMover_792260.h"

// Looks up the action at the next node of the path; when that opens a door of the game world, gives the door and the place.
// NOTE: original quirk: an actor without a movement controller or a path query reports success and leaves the outputs alone.
bool ActorMover::GetDoorOnPath(ObjectRefHandle& a_door, BSPathingLocation& a_location)
{
    bool result = actor != nullptr;
    if (result) {
        const BSTSmartPointer<MovementControllerNPC> controller = actor->QMovementControllerNPC();
        const IMovementQueryPathFollowing* path = controller.GetPtr() ?
            static_cast<const IMovementQueryPathFollowing*>(controller->QueryInterface(&g_movementInterfaceKey3350950)) : nullptr;
        if (path) {
            BSTSmartPointer<MovementMessage> action;
            BSPathingLocation location;
            float parameter = 0.0f;
            result = path->GetCurrentAction(action, parameter, location) && action->GetType() == MovementMessageActivateDoor::GetClassType();
            if (result) {
                const BSTSmartPointer<BSPathingDoor> pathingDoor = static_cast<const MovementMessageActivateDoor*>(action.GetPtr())->spDoor;
                result = pathingDoor.GetPtr() && pathingDoor->GetType() == PathingDoor::GetClassType();
                if (result) {
                    ObjectRefHandle handle;
                    a_door = static_cast<const PathingDoor*>(pathingDoor.GetPtr())->QDoor(handle);
                    a_location = location;
                }
            }
        }
    }
    return result;
}
