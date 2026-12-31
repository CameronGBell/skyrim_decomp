// Source exposure: mixed (CrashLogger PDB names, the pinned image, community declarations, Fallout 3 and New Vegas sibling resemblances, public Fallout 4 sibling helpers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6ae9c0 Character::Function6ae9c0
// Adapted bodies: The local BSHandleRefObject::DecRefCount resembles the Fallout 4 sibling body cited in the unit header. gamebryo/nimain/NiPointer_194880.h supplies the NiPointer constructors, assignments and destructor adapted from the public Fallout 4 sibling.
// previous, flying, state, controller, world, flagged, rider, angle, startsFlying, stopsFlying: GUESS(low); local names
#include "Character_6ae9c0.h"

// Sets the flight state; on a change it puts the character controller into the flying or grounded state,
// moves the character (and a rider other than the player) between the world's sky cell and its own cell,
// levels the pitch on take-off, and starts or ends the deferred kill when the flight starts or ends.
bool Character::Function6ae9c0(FLY_STATE a_state)
{
    const FLY_STATE previous = actorState.actorState1.flyState;
    if (a_state != previous) {
        actorState.actorState1.flyState = a_state;
        bool                  flying;
        hkpCharacterStateType state;
        if (actorState.actorState1.flyState == FLY_STATE::kNone || actorState.actorState1.flyState == FLY_STATE::kPerching) {
            flying = false;
            state = hkpCharacterStateType::kOnGround;
        } else {
            flying = true;
            state = hkpCharacterStateType::kFlying;
        }
        if (currentProcess) {
            bhkCharacterController* const controller = currentProcess->GetCharacterController();
            if (controller) {
                controller->wantState = state;
                controller->context.currentState = state;
            }
        }
        movementController->Unk_11(flying);
        TESWorldSpace* const world = GetWorldspace();
        if (world) {
            const bool flagged = parentCell ? parentCell->IsRecordFlag13Set() : false;
            if (actorState.actorState1.flyState == FLY_STATE::kNone) {
                if (flagged) {
                    world->MoveToSkyCell(this);
                    NiPointer<Actor> rider;
                    if (GetMountedBy(rider) && rider.get() != g_player3230778) {
                        world->MoveToSkyCell(rider.get());
                    }
                }
            } else if (!flagged) {
                world->Function311270(this);
                NiPointer<Actor> rider;
                if (GetMountedBy(rider) && rider.get() != g_player3230778) {
                    world->Function311270(rider.get());
                }
            }
        }
        if (actorState.actorState1.flyState == FLY_STATE::kTakeOff && currentProcess) {
            bhkCharacterController* const controller = currentProcess->GetCharacterController();
            if (controller) {
                const NiPoint3 angle{ controller->pitchAngle, 0.0f, data.angle.z };
                SetRotation(angle);
            }
        }
        const bool startsFlying = a_state != FLY_STATE::kNone && previous == FLY_STATE::kNone;
        const bool stopsFlying = previous != FLY_STATE::kNone && a_state == FLY_STATE::kNone && previous != FLY_STATE::kLanding;
        if (startsFlying) {
            StartDeferredKill(false);
        } else if (stopsFlying) {
            EndDeferredKill(false);
        }
    }
    return true;
}
